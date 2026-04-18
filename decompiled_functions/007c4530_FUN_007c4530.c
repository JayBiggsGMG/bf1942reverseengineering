// Function: FUN_007c4530
// Address: 007c4530


void __thiscall FUN_007c4530(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  for (uVar3 = 0;
      (((iVar1 = *(int *)(param_2 + 4), iVar1 != 0 &&
        (uVar3 < (uint)(*(int *)(param_2 + 8) - iVar1 >> 2))) &&
       (iVar2 = *(int *)(param_1 + 0x48), iVar2 != 0)) &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x4c) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(iVar1 + uVar3 * 4);
  }
  return;
}


