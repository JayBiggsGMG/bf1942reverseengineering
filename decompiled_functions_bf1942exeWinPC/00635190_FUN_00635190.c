// Function: FUN_00635190
// Address: 00635190


int __fastcall FUN_00635190(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_00634600();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


