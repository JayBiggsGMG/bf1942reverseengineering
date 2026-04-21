/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemTemplate::ItemTemplate
 * Entry: 000f29b8
 * Naming: semantic
 */


/* dice::ref2::world::ItemTemplate::ItemTemplate() */

void __thiscall dice::ref2::world::ItemTemplate::ItemTemplate(ItemTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined **)(this + 400) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00967f98;
  *(undefined ***)(this + 4) = &PTR_addRef_00967ff8;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00968054;
  *(undefined ***)(this + 400) = &PTR_addRef_009680a0;
  *(undefined4 *)(this + 0x194) = 1;
  *(float *)(this + 0x198) = 1.0;
  *(undefined4 *)(this + 0x19c) = 0xffffffff;
  *(undefined4 *)(this + 0x1a0) = 0xffffffff;
  *(undefined4 *)(this + 0x1a4) = 0xffffffff;
  return;
}


