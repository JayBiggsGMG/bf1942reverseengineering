/*
 * Program: BF1942_r.exe
 * Function: FUN_00912dab
 * Entry: 00912dab
 * Naming: address-based
 */


void FUN_00912dab(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_00d3b080;
  if (DAT_00d3b080 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*DAT_00d3b080;
  }
  for (; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    (**(code **)(*(int *)puVar2[2] + 0x10))(param_1);
  }
  return;
}


