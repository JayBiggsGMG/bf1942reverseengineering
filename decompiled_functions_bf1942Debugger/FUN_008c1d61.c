/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1d61
 * Entry: 008c1d61
 * Naming: address-based
 */


undefined4 FUN_008c1d61(char param_1,char param_2)

{
  int iVar1;
  char in_DL;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIPlanInterpreter\\InfanteryControl.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 199;
  if (in_DL != '\0') {
    thunk_FUN_00422159(0,0);
    thunk_FUN_00422159(2,0);
    thunk_FUN_00422159(1,0);
    thunk_FUN_00422159(3,0);
    thunk_FUN_00422159(4,0);
    thunk_FUN_00422159(5,0);
  }
  if (param_1 != '\0') {
    thunk_FUN_00422159(4,0);
    thunk_FUN_00422159(5,0);
  }
  if (param_2 != '\0') {
    thunk_FUN_00422159(8,0);
    thunk_FUN_00422159(0x17,0);
    thunk_FUN_00422159(0xe,0);
    thunk_FUN_00422159(0xf,0);
    thunk_FUN_00422159(0x10,0);
    thunk_FUN_00422159(10,0);
    thunk_FUN_00422159(0x18,0);
  }
  return 1;
}


