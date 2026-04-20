// Original: closeToZone
// Cleaned: closeToZone
// Address: 0x0853F190


/* dice::bf::ai::WPMoveToBeachLanding::closeToZone(float) */

bool __thiscall
dice::bf::ai::WPMoveToBeachLanding::closeToZone(WPMoveToBeachLanding *this,float param_1)

{
  return *(float *)(this + 0x14) <= param_1 * param_1;
}

