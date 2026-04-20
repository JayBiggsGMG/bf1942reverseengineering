/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::addConstantHelper
 * Entry: 000f409c
 * Naming: semantic
 */


/* dice::ref2::world::addConstantHelper(std::string const&, unsigned int) */

void dice::ref2::world::addConstantHelper(string *param_1,uint param_2)

{
  undefined1 uVar1;
  string asStack_a0 [16];
  stringstream asStack_90 [8];
  ostream aoStack_88 [136];
  
  uVar1 = std::operator|(0x10,8);
  std::stringstream::stringstream(asStack_90,uVar1);
  std::ostream::operator<<(aoStack_88,param_2);
  std::stringstream::str();
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(param_1,asStack_a0);
  std::string::~string(asStack_a0);
  std::stringstream::~stringstream(asStack_90);
  return;
}


