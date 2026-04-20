/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b865
 * Entry: 0068b865
 * Naming: address-based
 */


void FUN_0068b865(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0057b8a4();
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 8))();
  return;
}


