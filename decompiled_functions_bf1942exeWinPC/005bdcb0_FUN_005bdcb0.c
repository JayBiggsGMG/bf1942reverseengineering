// Function: FUN_005bdcb0
// Address: 005bdcb0


void __fastcall FUN_005bdcb0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  while (0 < iVar1) {
    FUN_005bdc20();
    iVar1 = *(int *)(param_1 + 0x24);
  }
  return;
}


