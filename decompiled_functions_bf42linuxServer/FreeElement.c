// Original: FreeElement
// Cleaned: FreeElement
// Address: 0x081128D0


void FreeElement(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = ArrayNth(param_1,param_2);
    (**(code **)(param_1 + 0x10))(uVar1);
  }
  return;
}

