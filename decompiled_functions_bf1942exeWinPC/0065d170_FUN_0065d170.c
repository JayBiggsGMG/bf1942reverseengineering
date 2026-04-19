// Function: FUN_0065d170
// Address: 0065d170


int __fastcall FUN_0065d170(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0065cd90();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


