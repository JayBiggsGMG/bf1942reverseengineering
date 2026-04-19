// Function: FUN_0063cc40
// Address: 0063cc40


int __fastcall FUN_0063cc40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0063cb50();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


