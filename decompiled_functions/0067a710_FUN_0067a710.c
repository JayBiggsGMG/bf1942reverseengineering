// Function: FUN_0067a710
// Address: 0067a710


int __fastcall FUN_0067a710(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0067a510();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


