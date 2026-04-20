// Original: clear
// Cleaned: clear
// Address: 0x086350E0


/* dice::bf::ai::EnemyStatistics::clear() */

void __thiscall dice::bf::ai::EnemyStatistics::clear(EnemyStatistics *this)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(this + iVar1 * 4 + 4) = 0;
    *(undefined4 *)(this + iVar1 * 4 + 0x1c) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  *(undefined4 *)(this + 0x34) = 0;
  return;
}

