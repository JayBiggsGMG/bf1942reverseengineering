// Original: setVecToMatch
// Cleaned: setVecToMatch
// Address: 0x08651570


/* dice::bf::ai::AreaAssignment::setVecToMatch(dice::bf::ai::EnemyStatistics*) */

undefined4 __thiscall
dice::bf::ai::AreaAssignment::setVecToMatch(AreaAssignment *this,EnemyStatistics *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) = *(undefined4 *)(param_1 + iVar1 * 4 + 4);
      *(int *)(*(int *)(this + 0x28) + iVar1 * 4) =
           (int)ROUND(*(float *)(param_1 + iVar1 * 4 + 0x1c));
      *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x24) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x44));
  }
  this[0x48] = (AreaAssignment)0x0;
  return *(undefined4 *)(this + 0xc);
}

