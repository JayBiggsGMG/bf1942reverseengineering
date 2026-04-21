/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::createUnspawnedAIPlayer
 * Entry: 00551ba4
 * Naming: semantic
 */


/* dice::bf::Game::createUnspawnedAIPlayer(std::string const&, int) */

undefined8 dice::bf::Game::createUnspawnedAIPlayer(string *param_1,int param_2)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,"This function is outdated, look in GameServer instead.");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return 0xffffffffffffffff;
}


