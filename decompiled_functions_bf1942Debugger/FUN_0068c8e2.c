/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c8e2
 * Entry: 0068c8e2
 * Naming: address-based
 */


int FUN_0068c8e2(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0068ba69();
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x50) + -0x40;
}


