/*
 * Program: BF1942_r.exe
 * Function: FUN_004c23cd
 * Entry: 004c23cd
 * Naming: address-based
 */


void FUN_004c23cd(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined1 *in_EDX;
  
  if (*in_ECX != 0) {
    if (in_EDX == (undefined1 *)0x0) {
      in_EDX = &DAT_00af4230;
    }
    FUN_004cc0e8(in_ECX + 7,"LIST %s",in_EDX);
    uVar1 = FUN_004c81ea(param_2,param_3);
    while (param_4 != 0) {
      FUN_004c1fee(uVar1);
      FUN_004c7784();
      param_4 = FUN_004c1f87(in_ECX,uVar1);
    }
  }
  return;
}


