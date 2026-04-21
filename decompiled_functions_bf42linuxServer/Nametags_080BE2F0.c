// Original: Nametags
// Cleaned: Nametags
// Address: 0x080BE2F0


/* dice::bf::Nametags::Nametags(float, float) */

void __thiscall dice::bf::Nametags::Nametags(Nametags *this,float param_1,float param_2)

{
  *this = (Nametags)0x0;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  this[0x18] = (Nametags)0x1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(float *)(this + 8) = param_1;
  *(float *)(this + 0xc) = 1.0 / param_2;
  *(float *)(this + 0x10) = param_2;
  *(float *)(this + 4) = 1.0 / param_1;
  return;
}

