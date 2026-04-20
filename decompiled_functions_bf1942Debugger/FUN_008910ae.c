/*
 * Program: BF1942_r.exe
 * Function: FUN_008910ae
 * Entry: 008910ae
 * Naming: address-based
 */


void FUN_008910ae(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0088fe7f();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


