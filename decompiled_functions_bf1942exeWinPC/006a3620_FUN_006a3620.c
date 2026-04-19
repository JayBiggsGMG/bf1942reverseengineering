// Function: FUN_006a3620
// Address: 006a3620


undefined4 __fastcall FUN_006a3620(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x80))();
  iVar2 = FUN_007cfdb0();
  iVar3 = FUN_007cfac0();
  if (iVar2 - iVar1 <= iVar3) {
    FUN_007d4030(iVar2 - iVar1);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x80))();
  iVar2 = FUN_007cfdb0();
  iVar3 = FUN_007cfac0();
  if (iVar2 - iVar1 <= iVar3) {
    FUN_007d4030(iVar2 - iVar1);
  }
  return 1;
}


