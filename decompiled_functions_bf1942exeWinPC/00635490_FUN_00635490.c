// Function: FUN_00635490
// Address: 00635490


int __fastcall FUN_00635490(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    FUN_006351c0(1);
  }
  return iVar1;
}


