/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ff8c
 * Entry: 0074ff8c
 * Naming: address-based
 */


int FUN_0074ff8c(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0074fdc7();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0074fdc7();
  return (iVar1 - *(int *)(in_ECX + 0x10)) + -1;
}


