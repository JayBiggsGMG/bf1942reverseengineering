// Original: setNameTagDistance
// Cleaned: setNameTagDistance
// Address: 0x080BE350


/* dice::bf::Nametags::setNameTagDistance(float, float) */

void __thiscall dice::bf::Nametags::setNameTagDistance(Nametags *this,float param_1,float param_2)

{
  *(float *)(this + 8) = param_1;
  *(float *)(this + 0xc) = 1.0 / param_2;
  *(float *)(this + 0x10) = param_2;
  *(float *)(this + 4) = 1.0 / param_1;
  return;
}

