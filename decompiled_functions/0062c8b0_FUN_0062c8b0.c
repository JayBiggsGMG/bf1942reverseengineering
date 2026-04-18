// Function: FUN_0062c8b0
// Address: 0062c8b0


void __thiscall FUN_0062c8b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 != 0)) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x2c))(*(undefined4 *)(param_1 + 0x98),0);
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 != *(undefined4 **)(param_2 + 8)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0x48))
                  (*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(param_2 + 8));
    }
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x30))();
    FUN_00723ee0(0,0);
  }
  return;
}


