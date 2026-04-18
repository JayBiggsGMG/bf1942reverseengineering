// Function: FUN_00800190
// Address: 00800190


void __thiscall FUN_00800190(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (puVar1 != *(undefined4 **)(param_1 + 0x34)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x48))(param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(param_1 + 0x34));
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x48))(param_2);
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  return;
}


