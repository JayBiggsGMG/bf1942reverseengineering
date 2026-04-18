// Function: FUN_006939f0
// Address: 006939f0


int __fastcall FUN_006939f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    FUN_006938d0();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


