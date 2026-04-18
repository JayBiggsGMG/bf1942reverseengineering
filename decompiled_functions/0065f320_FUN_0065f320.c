// Function: FUN_0065f320
// Address: 0065f320


int __fastcall FUN_0065f320(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0065f0f0();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


