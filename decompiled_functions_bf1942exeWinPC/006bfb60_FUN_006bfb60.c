// Function: FUN_006bfb60
// Address: 006bfb60


void __fastcall FUN_006bfb60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 8);
  if (-1 < iVar1) {
    iVar2 = FUN_007cfdb0();
    if (iVar1 < iVar2) {
      FUN_006bf810();
      return;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  if (-1 < iVar1) {
    iVar2 = FUN_007cfdb0();
    if (iVar1 < iVar2) {
      FUN_006bf9b0();
      return;
    }
  }
  return;
}


