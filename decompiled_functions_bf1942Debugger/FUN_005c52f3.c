/*
 * Program: BF1942_r.exe
 * Function: FUN_005c52f3
 * Entry: 005c52f3
 * Naming: address-based
 */


void FUN_005c52f3(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  puVar2 = param_2;
  FUN_005c52b5(&param_1);
  FUN_005c5233(puVar2);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return;
}


