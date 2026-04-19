// Function: FUN_00672f60
// Address: 00672f60


void __thiscall FUN_00672f60(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2;
  if (param_2 == (int *)*(int *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_2 = (int *)**(int **)(param_1 + 0xc);
  if (param_2 != *(int **)(param_1 + 0xc)) {
    while (iVar2 = (int)param_2, *(int *)((int)param_2 + 0x28) != iVar1) {
      FUN_006022e0();
      if (param_2 == (int *)*(int *)(param_1 + 0xc)) {
        return;
      }
    }
    (**(code **)(**(int **)((int)param_2 + 0x28) + 4))();
    FUN_00721470(&param_2,iVar2);
  }
  return;
}


