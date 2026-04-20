// Original: hasSingleInput
// Cleaned: hasSingleInput
// Address: 0x0854EB10


/* dice::bf::ai::BAPAResetControls::hasSingleInput() const */

bool __thiscall dice::bf::ai::BAPAResetControls::hasSingleInput(BAPAResetControls *this)

{
  return *(int *)(this + 8) != 0 || *(int *)(this + 0xc) != 0;
}

