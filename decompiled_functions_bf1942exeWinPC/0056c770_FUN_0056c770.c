// Function: FUN_0056c770
// Address: 0056c770


void __thiscall FUN_0056c770(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    *(int *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_2 + 8) = 0;
    return;
  }
  if (*piVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x230) + 0x10))(0x20);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0xbf800000;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    *(int *)(param_1 + 8) = iVar2;
    *(undefined4 *)(iVar2 + 8) = 0;
    **(int **)(param_1 + 8) = (int)piVar1;
    piVar1[2] = *(int *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 8) + 4) = unaff_retaddr;
    *(undefined4 *)(unaff_retaddr + 8) = *(undefined4 *)(param_1 + 8);
    FUN_0056c450(*(undefined4 *)(param_1 + 8));
    return;
  }
  FUN_0056c6f0(piVar1,param_2);
  return;
}


