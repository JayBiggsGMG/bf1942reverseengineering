// Function: FUN_00750280
// Address: 00750280


void __thiscall FUN_00750280(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 8) != param_2) {
    FUN_007a5a40(param_2);
    puVar1 = *(undefined4 **)(param_1 + 0x40);
    if (puVar1 != *(undefined4 **)(param_1 + 0x44)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0x20))(param_2);
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(param_1 + 0x44));
    }
  }
  return;
}


