/*
 * Program: BF1942_r.exe
 * Function: FUN_004c299f
 * Entry: 004c299f
 * Naming: address-based
 */


void FUN_004c299f(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  char *in_EDX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*in_ECX != 0) {
    if (in_EDX == (char *)0x0) {
      in_EDX = "";
    }
    if ((*in_EDX == '\0') || (iVar1 = FUN_004ccb4c(), iVar1 == 0)) {
      FUN_004cc0e8(in_ECX + 7,"NAMES %s",in_EDX);
      uVar2 = FUN_004c82c1(param_1,param_2);
      while (param_3 != 0) {
        FUN_004c1fee(uVar2);
        FUN_004c7784();
        param_3 = FUN_004c1f87(in_ECX,uVar2);
      }
    }
    else {
      local_c = param_1;
      local_8 = param_2;
      FUN_004ccae8(&LAB_004c2983,&local_c);
    }
  }
  return;
}


