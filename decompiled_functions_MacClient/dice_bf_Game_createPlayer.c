/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::createPlayer
 * Entry: 00552a48
 * Naming: semantic
 */


/* dice::bf::Game::createPlayer(std::string const&, int, dice::ref2::rend::IRenderView*,
   dice::ref2::rend::Pos3 const&, __bool8) */

undefined8 dice::bf::Game::createPlayer(void)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,
                  "createPlayer in Game are not in use any more, use client or Server version!");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return 0xffffffffffffffff;
}


