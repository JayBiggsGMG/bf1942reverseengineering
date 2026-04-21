// Function: FUN_005b7100
// Address: 005b7100


void __fastcall FUN_005b7100(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005b7130();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0xa9) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


