/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::destroyObject
 * Entry: 00552e50
 * Naming: semantic
 */


/* dice::bf::Game::destroyObject(dice::ref2::world::IObject*) */

undefined8 dice::bf::Game::destroyObject(IObject *param_1)

{
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  std::string::string(asStack_d0,"");
  std::string::string(asStack_c4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_d0,0,asStack_c4);
  ref2::formatString((char *)asStack_b8,"game::destroyObjects Should never get here ");
  std::operator<<(auStack_88,asStack_b8);
  std::string::~string(asStack_b8);
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_c4);
  std::string::~string(asStack_d0);
  return 0;
}


