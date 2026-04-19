// Function: FUN_004806d0
// Address: 004806d0


int __fastcall
FUN_004806d0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if (*param_1 != 0) {
    return 4;
  }
  iVar1 = FUN_0047f400();
  if (iVar1 == 0) {
    iVar1 = FUN_0047f500(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0047f750(param_5);
      if (iVar1 == 0) {
        param_1[0x1c] = 0;
        param_1[0x1d] = 0;
        if (param_2 == 0) {
          FUN_004805e0();
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


