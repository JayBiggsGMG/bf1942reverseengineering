// Function: FUN_00648060
// Address: 00648060


void __thiscall FUN_00648060(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x28);
  }
  if (piVar1 != *(int **)(param_1 + 0x28)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x10))(param_2);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x28));
  }
  return;
}


