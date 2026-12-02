#include <iostream>
#include "repository.h"
#include "blob.h"
#include "tree.h"
#include "commit.h"
using namespace std;

int main()
{
    // Setup
    repository repo;
    repo.setAuthor("Abdul");

    cout << "=========================================\n";
    cout << "                Mini Git\n";
    cout << "=========================================\n\n";

    // COMMIT 1: Start a new game project
    cout << ">>> [Commit 1] Starting a new game project\n";

    Blob* engine = new Blob("taha ahmed");
    Blob* readme = new Blob("# Snake Game\nA simple snake game in C++.");

    repo.addObject(engine);
    repo.addObject(readme);

    tree* t1 = new tree();
    t1->addEntry("engine.cpp", engine->getHash());
    t1->addEntry("README.md",  readme->getHash());

    repo.createcommit("Initial commit: engine and README", t1);
    cout << "HEAD is now: " << repo.getHEAD() << "\n\n";

    //  COMMIT 2: Add a player file 
    cout << ">>> [Commit 2] Adding player logic\n";

    Blob* player = new Blob("void movePlayer(int x, int y) { pos = {x,y}; }");

    repo.addObject(player);

    tree* t2 = new tree();
    t2->addEntry("engine.cpp", engine->getHash()); // unchanged - same blob reused
    t2->addEntry("README.md",  readme->getHash()); // unchanged - same blob reused
    t2->addEntry("player.cpp", player->getHash()); // new file

    repo.createcommit("Add player movement logic", t2);
    cout << "HEAD is now: " << repo.getHEAD() << "\n\n";

    // COMMIT 3: Fix a bug in engine 
    cout << ">>> [Commit 3] Fixing bug in engine\n";

    Blob* engineFixed = new Blob("void startGame() { init(); cout << 'Game Start'; }");

    repo.addObject(engineFixed);

    tree* t3 = new tree();
    t3->addEntry("engine.cpp", engineFixed->getHash()); // updated blob
    t3->addEntry("README.md",  readme->getHash());      // unchanged
    t3->addEntry("player.cpp", player->getHash());      // unchanged

    repo.createcommit("Fix missing init() call in engine", t3);
    cout << "HEAD is now: " << repo.getHEAD() << "\n\n";

    // Showing what blobs look like 
    cout << "=========================================\n";
    cout << "               Blob Hashes\n";
    cout << "=========================================\n";
    cout << "engine.cpp (v1) hash: " << engine->getHash()      << "\n";
    cout << "engine.cpp (v2) hash: " << engineFixed->getHash() << "\n";
    cout << "--> Different content = different hash\n\n";
    cout << "README.md hash:       " << readme->getHash()      << "\n";
    cout << "--> Same blob reused across all 3 commits\n\n";

    // Full commit log 
    cout << "=========================================\n";
    cout << "        Commit Log (newest first)\n";
    cout << "=========================================\n";
    repo.log();

    // Fetch an object by hash and inspect it 
    cout << "\n=========================================\n";
    cout << "         Fetching Object by Hash\n";
    cout << "=========================================\n";
    object* fetched = repo.getObject(player->getHash());
    if (fetched) 
    {
        cout << "Type:    " << fetched->getType()    << "\n";
        cout << "Hash:    " << fetched->getHash()    << "\n";
        cout << "Content: " << fetched->serialize()  << "\n";
    }

    // Show tree snapshot of commit 3 
    cout << "\n=========================================\n";
    cout << "    Tree Snapshot (Commit 3 - latest)\n";
    cout << "=========================================\n";
    cout << t3->serialize();

    // Cleanup 
    delete engine;
    delete engineFixed;
    delete readme;
    delete player;

    return 0;
}