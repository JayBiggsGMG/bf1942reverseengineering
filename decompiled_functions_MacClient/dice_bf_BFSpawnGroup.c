/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::BFSpawnGroup
 * Entry: 003bf614
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::BFSpawnGroup() */

void __thiscall dice::bf::BFSpawnGroup::BFSpawnGroup(BFSpawnGroup *this)

{
  *(undefined4 *)this = 0xffffffff;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (BFSpawnGroup)0x1;
  this[0x1d] = (BFSpawnGroup)0x1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (BFSpawnGroup)0x1;
  this[0x2d] = (BFSpawnGroup)0x0;
  this[0x2e] = (BFSpawnGroup)0x0;
  this[0x2f] = (BFSpawnGroup)0x0;
  return;
}


