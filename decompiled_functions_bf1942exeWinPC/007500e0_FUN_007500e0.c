// Function: FUN_007500e0
// Address: 007500e0


void __thiscall FUN_007500e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
  }
  FUN_00723ee0(iVar1 + 1,0);
  *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar1 * 4) = param_2;
  return;
}


