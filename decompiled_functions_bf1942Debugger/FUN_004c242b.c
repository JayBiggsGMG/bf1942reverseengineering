/*
 * Program: BF1942_r.exe
 * Function: FUN_004c242b
 * Entry: 004c242b
 * Naming: address-based
 */


void FUN_004c242b(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    if (param_1 == (undefined1 *)0x0) {
      param_1 = &DAT_00af4230;
    }
    FUN_004cc0e8(in_ECX + 7,"JOIN %s %s");
    uVar1 = FUN_004c822d(param_3,param_4,param_2,param_1);
    FUN_004cc89b();
    while (param_5 != 0) {
      FUN_004c1fee(uVar1);
      FUN_004c7784();
      param_5 = FUN_004c1f87(in_ECX,uVar1);
    }
  }
  return;
}


