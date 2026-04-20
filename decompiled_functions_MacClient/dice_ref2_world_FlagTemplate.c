/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagTemplate::FlagTemplate
 * Entry: 000f0234
 * Naming: semantic
 */


/* dice::ref2::world::FlagTemplate::FlagTemplate() */

void __thiscall dice::ref2::world::FlagTemplate::FlagTemplate(FlagTemplate *this)

{
  ItemTemplate::ItemTemplate((ItemTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00967e6c;
  *(undefined ***)(this + 4) = &PTR_addRef_00967ecc;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00967f28;
  *(undefined ***)(this + 400) = &PTR_addRef_00967f74;
  *(float *)(this + 0x1b0) = -1.0;
  *(undefined4 *)(this + 0x19c) = 7;
  return;
}


