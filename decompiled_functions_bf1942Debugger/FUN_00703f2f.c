/*
 * Program: BF1942_r.exe
 * Function: FUN_00703f2f
 * Entry: 00703f2f
 * Naming: address-based
 */


undefined4 * FUN_00703f2f(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_00701f24(&param_1,param_1);
  if (param_1 == *(int *)(in_ECX + 0x1c)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    (**(code **)*puVar1)();
  }
  return puVar1;
}


