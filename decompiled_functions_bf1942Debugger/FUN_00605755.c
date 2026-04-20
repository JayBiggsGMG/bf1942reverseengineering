/*
 * Program: BF1942_r.exe
 * Function: FUN_00605755
 * Entry: 00605755
 * Naming: address-based
 */


bool FUN_00605755(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00605720();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))();
  }
  return piVar1 != (int *)0x0;
}


