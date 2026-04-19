// Function: FUN_0079ece0
// Address: 0079ece0


undefined4 * __fastcall FUN_0079ece0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0071fff0();
  *param_1 = &PTR_FUN_009399c4;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  param_1[1] = iVar1;
  FUN_0045baf0(iVar1 * 4);
  uVar2 = FUN_00727470();
  param_1[2] = uVar2;
  iVar1 = 0;
  if (0 < (int)param_1[1]) {
    do {
      iVar3 = FUN_0045baf0(0x40);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
      uVar2 = FUN_00727470();
      *(undefined4 *)(param_1[2] + iVar1 * 4) = uVar2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[1]);
  }
  return param_1;
}


