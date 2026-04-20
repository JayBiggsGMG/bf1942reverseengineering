/*
 * Program: BF1942_r.exe
 * Function: FUN_00701a06
 * Entry: 00701a06
 * Naming: address-based
 */


void FUN_00701a06(undefined4 param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(undefined4 **)(in_ECX + 0x28) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x28);
  }
  for (; puVar1 != *(undefined4 **)(in_ECX + 0x28); puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 0x10))(param_1);
  }
  return;
}


