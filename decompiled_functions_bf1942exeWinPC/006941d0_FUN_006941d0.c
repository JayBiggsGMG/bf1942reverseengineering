// Function: FUN_006941d0
// Address: 006941d0


int __fastcall FUN_006941d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14) + -1;
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    FUN_00694110();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


