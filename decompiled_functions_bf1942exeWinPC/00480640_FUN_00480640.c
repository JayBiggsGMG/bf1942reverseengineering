// Function: FUN_00480640
// Address: 00480640


int __fastcall FUN_00480640(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*param_1 != 0) {
    return 4;
  }
  param_1[0x24] = param_4;
  iVar1 = FUN_0047f460();
  if ((iVar1 == 0) && (iVar1 = FUN_0047f550(param_3), iVar1 == 0)) {
    if ((param_4 != 6) && ((param_4 != 7 && (iVar1 = FUN_0047f400(), iVar1 != 0)))) {
      return iVar1;
    }
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    iVar1 = FUN_00474ca0();
    param_1[0x26] = iVar1;
    param_1[0x157] = -1;
    if (param_2 == 0) {
      FUN_004805e0();
    }
    iVar1 = 0;
  }
  return iVar1;
}


