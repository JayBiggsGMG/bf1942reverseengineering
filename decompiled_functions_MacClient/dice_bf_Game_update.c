/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::update
 * Entry: 00552ad8
 * Naming: semantic
 */


/* dice::bf::Game::update(int, float) */

void dice::bf::Game::update(int param_1,float param_2)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,"Game::update should NOT be called!");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return;
}


