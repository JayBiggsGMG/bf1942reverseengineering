// Function: FUN_00658460
// Address: 00658460


int __fastcall FUN_00658460(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    FUN_00657850();
    FUN_0045bb60(param_1);
  }
  return iVar1;
}


