/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::spawnPlayer
 * Entry: 00552b64
 * Naming: semantic
 */


/* dice::bf::Game::spawnPlayer(dice::bf::BFPlayer*) */

undefined8 dice::bf::Game::spawnPlayer(BFPlayer *param_1)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,
                  "spawnPlayer in Game are not in use any more, use client or Server version!");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return 0;
}


