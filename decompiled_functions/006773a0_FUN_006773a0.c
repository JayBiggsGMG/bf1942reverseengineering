// Function: FUN_006773a0
// Address: 006773a0


int __fastcall FUN_006773a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_00677300();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


