/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2955
 * Entry: 004c2955
 * Naming: address-based
 */


undefined4 FUN_004c2955(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  char *in_EDX;
  
  if (((*in_ECX != 0) && (in_EDX != (char *)0x0)) && (*in_EDX != '\0')) {
    iVar1 = FUN_004ccb4c();
    if (iVar1 != 0) {
      uVar2 = FUN_004ccc8f();
      return uVar2;
    }
  }
  return 0xffffffff;
}


