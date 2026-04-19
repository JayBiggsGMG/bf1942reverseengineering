// Function: FUN_008001d0
// Address: 008001d0


void __thiscall FUN_008001d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (puVar1 != *(undefined4 **)(param_1 + 0x34)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x4c))(param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(param_1 + 0x34));
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x4c))(param_2);
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}


