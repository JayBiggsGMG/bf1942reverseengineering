// Function: FUN_00695120
// Address: 00695120


int __fastcall FUN_00695120(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    FUN_00694710();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


