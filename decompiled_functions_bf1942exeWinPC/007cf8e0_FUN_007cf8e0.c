// Function: FUN_007cf8e0
// Address: 007cf8e0


undefined4 __thiscall FUN_007cf8e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float unaff_ESI;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x68))(param_2);
  if (unaff_ESI <= (float)(iVar1 - *(int *)(param_1 + 0x10))) {
    uVar2 = FUN_00804af0();
    *(undefined4 *)(param_1 + 8) = uVar2;
    return 1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x68))(param_2);
  *(int *)(param_1 + 8) = iVar1 - *(int *)(param_1 + 0x10);
  return 1;
}


