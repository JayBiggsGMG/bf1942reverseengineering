/*
 * Program: BF1942_r.exe
 * Function: FUN_00605720
 * Entry: 00605720
 * Naming: address-based
 */


void FUN_00605720(void)

{
  if (DAT_00c4d2a8 == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_00c4d2a8 + 0x10))();
  return;
}


