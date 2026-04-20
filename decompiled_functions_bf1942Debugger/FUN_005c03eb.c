/*
 * Program: BF1942_r.exe
 * Function: FUN_005c03eb
 * Entry: 005c03eb
 * Naming: address-based
 */


void FUN_005c03eb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(int **)(in_ECX + 0x140) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x140) + 0x94))(param_1,param_2,param_3);
  }
  if (*(char *)(in_ECX + 0x105) == '\0') {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x188); puVar1 != *(undefined4 **)(in_ECX + 0x18c);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x10c))(0);
    }
    if (*(undefined4 **)(in_ECX + 0x170) == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x170);
    }
    for (; puVar1 != *(undefined4 **)(in_ECX + 0x170); puVar1 = (undefined4 *)*puVar1) {
      (**(code **)(*(int *)puVar1[2] + 0x94))(param_1,param_2,param_3);
    }
  }
  return;
}


