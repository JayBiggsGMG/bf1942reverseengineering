// Function: FUN_00658e20
// Address: 00658e20


int __fastcall FUN_00658e20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    FUN_006585d0();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


