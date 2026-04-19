// Function: FUN_00697450
// Address: 00697450


int __fastcall FUN_00697450(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_006973e0();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


