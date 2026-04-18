// Function: FUN_004808d0
// Address: 004808d0


int __fastcall FUN_004808d0(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    return 4;
  }
  param_1[0x24] = 5;
  iVar1 = FUN_0047f460();
  if (iVar1 == 0) {
    iVar1 = FUN_0047f550(0);
    if (iVar1 == 0) {
      iVar1 = FUN_0047f400();
      if (iVar1 == 0) {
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
    }
  }
  return iVar1;
}


