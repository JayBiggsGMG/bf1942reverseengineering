// Function: FUN_0078c520
// Address: 0078c520


undefined4 __thiscall FUN_0078c520(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*param_3 + 8))();
  if ((int)uVar2 < *(int *)(param_1 + 4)) {
    if (param_2 < 3) {
      param_2 = param_2 * 4;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + uVar2 * 4);
        if (*(int **)(iVar1 + param_2) == param_3) {
          *(undefined4 *)(iVar1 + param_2) = 0;
          *(uint *)(*(int *)(param_1 + 8) + param_2) =
               *(uint *)(*(int *)(param_1 + 8) + param_2) & ~uVar2;
        }
        param_2 = param_2 + 4;
      } while (param_2 < 0xc);
    }
    return 1;
  }
  return 0;
}


