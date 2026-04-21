/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::setPlayCursorPosition
 * Entry: 0021e91c
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::setPlayCursorPosition(unsigned long) */

undefined8 dice::mills::pc::BufferData::setPlayCursorPosition(ulong param_1)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,"TL: Not implemented");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return 0;
}


