/*
 * Program: BF1942_r.exe
 * Function: FUN_00583b38
 * Entry: 00583b38
 * Naming: address-based
 */


int FUN_00583b38(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x200);
  *piVar1 = *piVar1 + 1;
  return *piVar1;
}


