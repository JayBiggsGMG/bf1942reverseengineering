/*
 * Program: BF1942_r.exe
 * Function: FUN_0088416c
 * Entry: 0088416c
 * Naming: address-based
 */


undefined4 FUN_0088416c(int param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\EntryInfanteryResetControls.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x34;
  cVar1 = FUN_008b7961();
  if (cVar1 == '\0') {
    FUN_008c1d61(*(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a));
    *param_4 = 1;
    param_4 = param_3;
  }
  else {
    uVar4 = 0;
    uVar3 = FUN_008b7970(0);
    thunk_FUN_00422159(uVar3,uVar4);
    *param_3 = 1;
  }
  *param_4 = 1;
  return 1;
}


