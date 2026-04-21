// Function: FUN_00645570
// Address: 00645570


int __fastcall FUN_00645570(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_00645220();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


