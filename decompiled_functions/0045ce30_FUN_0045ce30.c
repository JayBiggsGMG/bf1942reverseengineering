// Function: FUN_0045ce30
// Address: 0045ce30


int __fastcall FUN_0045ce30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf4) + 1;
  *(int *)(param_1 + 0xf4) = iVar1 % 3;
  return iVar1 / 3;
}


