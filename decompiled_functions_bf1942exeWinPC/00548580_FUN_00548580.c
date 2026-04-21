// Function: FUN_00548580
// Address: 00548580


void __thiscall FUN_00548580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x140) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x140) + 0x94))(param_2,param_3,param_4);
  }
  if (*(char *)(param_1 + 0x105) == '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x188);
    if (puVar1 != *(undefined4 **)(param_1 + 0x18c)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0x10c))(0);
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(param_1 + 0x18c));
    }
    if (*(undefined4 **)(param_1 + 0x170) == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)**(undefined4 **)(param_1 + 0x170);
    }
    if (piVar2 != *(int **)(param_1 + 0x170)) {
      do {
        (**(code **)(*(int *)piVar2[2] + 0x94))(param_2,param_3,param_4);
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*(int *)(param_1 + 0x170));
    }
  }
  return;
}


