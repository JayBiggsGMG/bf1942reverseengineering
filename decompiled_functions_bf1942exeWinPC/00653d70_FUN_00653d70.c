// Function: FUN_00653d70
// Address: 00653d70


int __fastcall FUN_00653d70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_00653a80();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


