// Function: FUN_006102e0
// Address: 006102e0


int __fastcall FUN_006102e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0060ff70();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


