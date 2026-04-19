// Function: FUN_00598920
// Address: 00598920


void __thiscall FUN_00598920(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(iVar1 + 0x10) + 4) + 8))(DAT_008fefe8);
    if (iVar2 != 0) {
      if (*(int **)(iVar2 + 8) == (int *)0x0) {
        FUN_005985f0(0);
        return;
      }
      uVar3 = (**(code **)(**(int **)(iVar2 + 8) + 8))(DAT_008dcbe8);
      FUN_005985f0(uVar3);
      return;
    }
    FUN_00597400(&stack0xfffffffc);
    FUN_00597400(&stack0xfffffffc);
    FUN_00597400(&stack0xfffffffc);
    if (DAT_0095f8d4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x2a8))(iVar1);
      }
    }
    FUN_00598590(1);
  }
  return;
}


