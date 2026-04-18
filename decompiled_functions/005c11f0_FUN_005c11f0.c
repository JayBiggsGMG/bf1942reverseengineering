// Function: FUN_005c11f0
// Address: 005c11f0


int __fastcall FUN_005c11f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_005c1010();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


