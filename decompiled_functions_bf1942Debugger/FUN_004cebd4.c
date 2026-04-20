/*
 * Program: BF1942_r.exe
 * Function: FUN_004cebd4
 * Entry: 004cebd4
 * Naming: address-based
 */


undefined4 FUN_004cebd4(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return 5;
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = FUN_004ce92b();
      return uVar2;
    }
    if (iVar1 == 2) {
      uVar2 = FUN_004ce0d9();
      return uVar2;
    }
    if (iVar1 == 3) {
      uVar2 = FUN_004ce378();
      return uVar2;
    }
  }
  return 0;
}


