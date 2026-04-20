// Original: closeToZone
// Cleaned: closeToZone
// Address: 0x0853D540


/* dice::bf::ai::WPBeachLanding::closeToZone(float) */

bool __thiscall dice::bf::ai::WPBeachLanding::closeToZone(WPBeachLanding *this,float param_1)

{
  return *(float *)(this + 0x14) <= param_1 * param_1;
}

