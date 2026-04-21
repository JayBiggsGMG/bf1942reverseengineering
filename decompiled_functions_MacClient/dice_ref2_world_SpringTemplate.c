/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringTemplate::SpringTemplate
 * Entry: 00057074
 * Naming: semantic
 */


/* dice::ref2::world::SpringTemplate::SpringTemplate() */

void __thiscall dice::ref2::world::SpringTemplate::SpringTemplate(SpringTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008f4ec0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f4f20;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008f4f7c;
  *(float *)(this + 400) = 0.0;
  *(float *)(this + 0x194) = 0.0;
  *(float *)(this + 0x198) = 0.0;
  *(float *)(this + 0x19c) = 0.0;
  *(float *)(this + 0x1a0) = 1.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1a8) = 0.5;
  *(float *)(this + 0x1ac) = 1.0;
  *(uint *)(this + 0xb0) = *(uint *)(this + 0xb0) | 8;
  return;
}


