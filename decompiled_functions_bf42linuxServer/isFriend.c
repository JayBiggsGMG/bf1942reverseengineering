// Original: isFriend
// Cleaned: isFriend
// Address: 0x0863B910


/* dice::bf::ai::SAI::isFriend(int) const */

uint __thiscall dice::bf::ai::SAI::isFriend(SAI *this,int param_1)

{
  return *(int *)(this + 0x1e0) >> ((byte)param_1 & 0x1f) & 1;
}

