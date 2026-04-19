// Function: FUN_00640d00
// Address: 00640d00


int __fastcall FUN_00640d00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_00640c90();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


