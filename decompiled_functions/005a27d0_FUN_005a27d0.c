// Function: FUN_005a27d0
// Address: 005a27d0


int __fastcall FUN_005a27d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


