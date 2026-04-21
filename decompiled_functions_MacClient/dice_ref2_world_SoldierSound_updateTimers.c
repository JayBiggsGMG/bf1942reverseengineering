/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoldierSound::updateTimers
 * Entry: 00061124
 * Naming: semantic
 */


/* dice::ref2::world::SoldierSound::updateTimers(float) */

void __thiscall dice::ref2::world::SoldierSound::updateTimers(SoldierSound *this,float param_1)

{
  *(float *)(this + 4) = *(float *)(this + 4) + param_1;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1;
  *(float *)(this + 0x10) = *(float *)(this + 0x10) + param_1;
  *(float *)(this + 0x14) = *(float *)(this + 0x14) + param_1;
  *(float *)(this + 0x18) = *(float *)(this + 0x18) + param_1;
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + param_1;
  *(float *)(this + 0x20) = *(float *)(this + 0x20) + param_1;
  *(float *)(this + 0x24) = *(float *)(this + 0x24) + param_1;
  *(float *)(this + 0x28) = *(float *)(this + 0x28) + param_1;
  return;
}


