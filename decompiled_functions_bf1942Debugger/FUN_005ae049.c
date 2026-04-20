/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae049
 * Entry: 005ae049
 * Naming: address-based
 */


void FUN_005ae049(void)

{
  if (DAT_00c4c468 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c4c468)(1);
    DAT_00c4c468 = (undefined4 *)0x0;
  }
  return;
}


