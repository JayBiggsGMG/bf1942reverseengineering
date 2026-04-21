// Original: EnemyStatistics
// Cleaned: EnemyStatistics
// Address: 0x08634FB0


/* dice::bf::ai::EnemyStatistics::EnemyStatistics(float) */

void __thiscall dice::bf::ai::EnemyStatistics::EnemyStatistics(EnemyStatistics *this,float param_1)

{
  int iVar1;
  
  *(float *)this = param_1;
  iVar1 = 0;
  *(undefined4 *)(this + 0x34) = 0;
  do {
    *(undefined4 *)(this + iVar1 * 4 + 4) = 0;
    *(undefined4 *)(this + iVar1 * 4 + 0x1c) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}

