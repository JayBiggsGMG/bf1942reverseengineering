/*
 * Program: BF1942_r.exe
 * Function: FUN_0065d377
 * Entry: 0065d377
 * Naming: address-based
 */


int * FUN_0065d377(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0065d343();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 == 0x3ab14e7e) {
      return piVar1;
    }
  }
  return (int *)0x0;
}


