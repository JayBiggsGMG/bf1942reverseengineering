// Function: FUN_0064bdf0
// Address: 0064bdf0


int __fastcall FUN_0064bdf0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    }
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


