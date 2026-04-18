// Function: FUN_0065f560
// Address: 0065f560


void __thiscall FUN_0065f560(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(param_2,param_1 + 0x14,param_4);
  for (uVar3 = 0;
      (iVar2 = *(int *)(param_1 + 0x40), iVar2 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x44) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    iVar2 = (**(code **)(**(int **)(iVar2 + uVar3 * 4) + 0x28))();
    if (iVar2 == param_2) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x40) + uVar3 * 4);
      *(int **)(param_1 + 0x4c) = piVar1;
      (**(code **)(*piVar1 + 8))();
    }
  }
  return;
}


