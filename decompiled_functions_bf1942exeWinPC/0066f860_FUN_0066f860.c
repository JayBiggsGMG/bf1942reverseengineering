// Function: FUN_0066f860
// Address: 0066f860


int __fastcall FUN_0066f860(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0066f3a0();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


