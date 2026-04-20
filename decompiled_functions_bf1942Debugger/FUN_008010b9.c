/*
 * Program: BF1942_r.exe
 * Function: FUN_008010b9
 * Entry: 008010b9
 * Naming: address-based
 */


undefined4 FUN_008010b9(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) == *(int *)(in_ECX + 0x2c)) {
    return 0xffffffff;
  }
  uVar1 = FUN_0082cf1d();
  return uVar1;
}


