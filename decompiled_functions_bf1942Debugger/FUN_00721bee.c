/*
 * Program: BF1942_r.exe
 * Function: FUN_00721bee
 * Entry: 00721bee
 * Naming: address-based
 */


void FUN_00721bee(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007200e6();
  if (iVar1 != 0) {
    FUN_007214e8();
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  return;
}


