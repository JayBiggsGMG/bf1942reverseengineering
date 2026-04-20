// Original: isEnemy
// Cleaned: isEnemy
// Address: 0x0863B8F0


/* dice::bf::ai::SAI::isEnemy(int) const */

uint __thiscall dice::bf::ai::SAI::isEnemy(SAI *this,int param_1)

{
  return *(int *)(this + 0x1e4) >> ((byte)param_1 & 0x1f) & 1;
}

