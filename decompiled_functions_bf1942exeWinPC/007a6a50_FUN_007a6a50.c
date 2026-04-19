// Function: FUN_007a6a50
// Address: 007a6a50


void __thiscall FUN_007a6a50(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x24))();
  if (iVar2 == param_3) {
    for (uVar3 = 0;
        (iVar2 = *(int *)(param_1 + 0xc), iVar2 != 0 &&
        (uVar3 < (uint)(*(int *)(param_1 + 0x10) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))(param_2);
      }
    }
  }
  return;
}


