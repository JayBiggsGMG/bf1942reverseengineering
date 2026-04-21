/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::Armor
 * Entry: 00533d00
 * Naming: semantic
 */


/* dice::ref2::world::Armor::Armor() */

void __thiscall dice::ref2::world::Armor::Armor(Armor *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00971678;
  *(undefined ***)this = &PTR_addRef_00933a38;
  *(undefined4 *)(this + 4) = 1;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(undefined4 **)(this + 0x148) = &DAT_00a7ade4;
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,"TBM: Not in use any more!");
  Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return;
}


