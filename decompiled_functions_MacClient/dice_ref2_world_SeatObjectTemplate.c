/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObjectTemplate::SeatObjectTemplate
 * Entry: 0015dfd8
 * Naming: semantic
 */


/* dice::ref2::world::SeatObjectTemplate::SeatObjectTemplate() */

void __thiscall dice::ref2::world::SeatObjectTemplate::SeatObjectTemplate(SeatObjectTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined **)(this + 400) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00908c2c;
  *(undefined ***)(this + 4) = &PTR_addRef_00908c8c;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00908ce8;
  *(undefined ***)(this + 400) = &PTR_addRef_00908d28;
  *(undefined4 *)(this + 0x194) = 1;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(float *)(this + 0x1b4) = 0.6;
  *(float *)(this + 0x1b8) = 0.6;
  *(float *)(this + 0x1bc) = 0.6;
  *(float *)(this + 0x1c0) = 0.4;
  *(float *)(this + 0x1c4) = 0.4;
  return;
}


