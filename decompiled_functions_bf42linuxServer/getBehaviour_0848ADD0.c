// Original: getBehaviour
// Cleaned: getBehaviour
// Address: 0x0848ADD0


/* dice::bf::ai::AISettings::getBehaviour(int, int) const */

undefined4 __thiscall
dice::bf::ai::AISettings::getBehaviour(AISettings *this,int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x38) + param_1 * 4) + param_2 * 4);
}

