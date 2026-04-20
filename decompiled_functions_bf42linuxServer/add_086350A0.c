// Original: add
// Cleaned: add
// Address: 0x086350A0


/* dice::bf::ai::EnemyStatistics::add(dice::bf::ai::EnemyStatistics&) */

void __thiscall dice::bf::ai::EnemyStatistics::add(EnemyStatistics *this,EnemyStatistics *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(float *)(this + iVar1 * 4 + 4) =
         *(float *)(param_1 + iVar1 * 4 + 4) + *(float *)(this + iVar1 * 4 + 4);
    *(float *)(this + iVar1 * 4 + 0x1c) =
         *(float *)(param_1 + iVar1 * 4 + 0x1c) + *(float *)(this + iVar1 * 4 + 0x1c);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + *(int *)(param_1 + 0x34);
  return;
}

