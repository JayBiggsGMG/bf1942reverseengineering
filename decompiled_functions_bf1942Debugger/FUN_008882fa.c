/*
 * Program: BF1942_r.exe
 * Function: FUN_008882fa
 * Entry: 008882fa
 * Naming: address-based
 */


undefined4 FUN_008882fa(int param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIPlanInterpreter\\EntryTankResetControls.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x33;
  cVar1 = FUN_008b7961();
  if (cVar1 == '\0') {
    *param_4 = 1;
    uVar2 = FUN_008c2436(*(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a));
    *param_3 = uVar2;
  }
  else {
    uVar5 = 0;
    uVar4 = FUN_008b7970(0);
    thunk_FUN_00422159(uVar4,uVar5);
    *param_3 = 1;
    *param_4 = 1;
  }
  return 1;
}


