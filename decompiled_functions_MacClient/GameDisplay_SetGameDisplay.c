/*
 * Program: Battlefield 1942
 * Function: GameDisplay::SetGameDisplay
 * Entry: 000072fc
 * Naming: semantic
 */


/* GameDisplay::SetGameDisplay(GameDisplay::GameDisplayInfo const*) */

undefined8 GameDisplay::SetGameDisplay(GameDisplayInfo *param_1)

{
  int iVar1;
  char cVar3;
  undefined8 uVar2;
  
  cVar3 = EqualGameDisplayInfo(param_1,(GameDisplayInfo *)&mCurrent);
  if (cVar3 != '\0') {
    return 0;
  }
  uVar2 = 0;
  if (mCurrent == 1) {
    if (*(int *)param_1 != 1) {
      uVar2 = EndFullScreen();
    }
  }
  else {
    if (mCurrent < 1) {
      if (-1 < mCurrent) {
        uVar2 = 0;
        goto LAB_00007390;
      }
    }
    else if (mCurrent < 3) {
      uVar2 = EndWindow();
      goto LAB_00007390;
    }
    uVar2 = 0xffffffffffffffce;
  }
LAB_00007390:
  if ((short)uVar2 == 0) {
    iVar1 = *(int *)param_1;
    if (iVar1 == 1) {
      uVar2 = BeginFullScreen(*(ulong *)(param_1 + 4),*(short *)(param_1 + 8),
                              *(short *)(param_1 + 10),*(short *)(param_1 + 0xc),
                              *(long *)(param_1 + 0x10),(byte)*(undefined4 *)(param_1 + 0x1c) & 1);
      DAT_008f1040._4_4_ = *(undefined4 *)(param_1 + 0x14);
      DAT_008f1048._0_4_ = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      if (iVar1 < 1) {
        if (-1 < iVar1) {
          return 0;
        }
      }
      else if (iVar1 < 3) {
        uVar2 = BeginWindow(*(GameDisplay **)(param_1 + 4),*(undefined2 *)(param_1 + 8),
                            *(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                            *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                            *(uint *)(param_1 + 0x1c) & 2);
        DAT_008f1040._0_4_ = *(undefined4 *)(param_1 + 0x10);
        return uVar2;
      }
      uVar2 = 0xffffffffffffffce;
    }
  }
  return uVar2;
}


