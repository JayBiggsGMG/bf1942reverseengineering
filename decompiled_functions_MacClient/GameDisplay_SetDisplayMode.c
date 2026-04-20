/*
 * Program: Battlefield 1942
 * Function: GameDisplay::SetDisplayMode
 * Entry: 000074ac
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* GameDisplay::SetDisplayMode(GameDisplay::GameDisplayMode) */

undefined8 GameDisplay::SetDisplayMode(int param_1)

{
  undefined8 uVar1;
  int local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1 == mCurrent) {
    uVar1 = 0;
  }
  else if (mCurrent == 0) {
    uVar1 = 0xffffffffffffffce;
  }
  else {
    _local_20 = CONCAT44(param_1,DAT_008f1034);
    local_18 = _DAT_008f1038;
    local_10 = DAT_008f1040;
    local_8 = DAT_008f1048;
    uVar1 = SetGameDisplay((GameDisplayInfo *)&local_20);
  }
  return uVar1;
}


