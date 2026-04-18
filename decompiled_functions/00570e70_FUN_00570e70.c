// Function: FUN_00570e70
// Address: 00570e70


int __fastcall FUN_00570e70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_00570ca0();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


