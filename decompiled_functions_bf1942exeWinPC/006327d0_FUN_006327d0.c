// Function: FUN_006327d0
// Address: 006327d0


int __fastcall FUN_006327d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_00632700();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


