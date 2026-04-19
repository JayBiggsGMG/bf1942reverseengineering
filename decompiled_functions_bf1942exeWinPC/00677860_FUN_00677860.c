// Function: FUN_00677860
// Address: 00677860


int __fastcall FUN_00677860(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_006776e0();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


