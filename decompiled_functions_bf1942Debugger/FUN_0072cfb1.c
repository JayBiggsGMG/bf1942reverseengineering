/*
 * Program: BF1942_r.exe
 * Function: FUN_0072cfb1
 * Entry: 0072cfb1
 * Naming: address-based
 */


void FUN_0072cfb1(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_0047360f();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


