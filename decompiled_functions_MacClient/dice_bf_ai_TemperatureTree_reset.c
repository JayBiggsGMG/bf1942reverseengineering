/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TemperatureTree::reset
 * Entry: 006188b4
 * Naming: semantic
 */


/* dice::bf::ai::TemperatureTree::reset() */

void __thiscall dice::bf::ai::TemperatureTree::reset(TemperatureTree *this)

{
  *(float *)this = 0.0;
  *(float *)(this + 0x14) = 1.0;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 0x18) = 1.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x20) = 1.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x24) = 1.0;
  return;
}


