/*
 * Program: BF1942_r.exe
 * Function: FUN_004c53d2
 * Entry: 004c53d2
 * Naming: address-based
 */


void FUN_004c53d2(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x10) = 1;
  FUN_004ce68e();
  iVar1 = FUN_004cee3b();
  if (iVar1 == 4) {
    *(undefined4 *)(in_ECX + 0x1c) = 1;
    FUN_004ce67f();
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}


