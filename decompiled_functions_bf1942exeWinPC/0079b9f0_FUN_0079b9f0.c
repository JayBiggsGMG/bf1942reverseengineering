// Function: FUN_0079b9f0
// Address: 0079b9f0


void __thiscall FUN_0079b9f0(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_1 + -4);
  uVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x40))(param_2);
  uVar3 = param_2;
  if (param_2 < uVar2) {
    uVar3 = (**(code **)(*piVar1 + 0x40))(param_2);
  }
  uVar2 = (**(code **)(*piVar1 + 0x44))(param_2);
  if (uVar2 < uVar3) {
    uVar3 = (**(code **)(*piVar1 + 0x44))(param_2);
  }
  *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + param_2 * 4) + 0x20) = uVar3;
  return;
}


