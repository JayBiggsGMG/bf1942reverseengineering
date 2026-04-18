// Function: FUN_00645540
// Address: 00645540


int __fastcall FUN_00645540(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_00645160();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


