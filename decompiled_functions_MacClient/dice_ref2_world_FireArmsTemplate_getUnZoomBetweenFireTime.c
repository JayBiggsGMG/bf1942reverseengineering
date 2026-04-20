/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::getUnZoomBetweenFireTime
 * Entry: 00823194
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::getUnZoomBetweenFireTime() const */

uint __thiscall
dice::ref2::world::FireArmsTemplate::getUnZoomBetweenFireTime(FireArmsTemplate *this)

{
  return ((uint)(byte)((*(float *)(this + 0x2e0) == 0.0) << 1) << 0x1c) >> 0x1d ^ 1;
}


