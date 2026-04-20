/*
 * Program: Battlefield 1942
 * Function: GameDisplay::GetGameDisplayInfo
 * Entry: 00007f94
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* GameDisplay::GetGameDisplayInfo(GameDisplay::GameDisplayInfo*) */

void GameDisplay::GetGameDisplayInfo(GameDisplayInfo *param_1)

{
  UpdateWindowLoc();
  *(undefined4 *)param_1 = mCurrent;
  *(undefined4 *)(param_1 + 4) = DAT_008f1034;
  *(undefined2 *)(param_1 + 8) = DAT_008f1038;
  *(undefined2 *)(param_1 + 10) = DAT_008f103a;
  *(undefined2 *)(param_1 + 0xc) = _DAT_008f103c;
  *(undefined4 *)(param_1 + 0x10) = DAT_008f1040._0_4_;
  *(undefined8 *)(param_1 + 0x14) = ram0x008f1044;
  *(undefined4 *)(param_1 + 0x1c) = DAT_008f1048._4_4_;
  return;
}


