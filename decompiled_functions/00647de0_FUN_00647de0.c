// Function: FUN_00647de0
// Address: 00647de0


int __fastcall FUN_00647de0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 0) {
    FUN_00647740();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


