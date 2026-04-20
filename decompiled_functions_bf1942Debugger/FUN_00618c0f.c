/*
 * Program: BF1942_r.exe
 * Function: FUN_00618c0f
 * Entry: 00618c0f
 * Naming: address-based
 */


void FUN_00618c0f(void)

{
  int *piVar1;
  
  if (((DAT_00c54374 != 0) && (DAT_00c54370 != (int *)0x0)) &&
     (piVar1 = (int *)*DAT_00c54370, piVar1 != DAT_00c54370)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x28))();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != DAT_00c54370);
  }
  return;
}


