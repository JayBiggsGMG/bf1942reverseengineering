/*
 * Program: BF1942_r.exe
 * Function: FUN_007eb93f
 * Entry: 007eb93f
 * Naming: address-based
 */


int * FUN_007eb93f(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  
  piVar1 = (int *)FUN_00805ad6();
  if (((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 != in_ECX)) ||
     (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 != in_EDX)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


