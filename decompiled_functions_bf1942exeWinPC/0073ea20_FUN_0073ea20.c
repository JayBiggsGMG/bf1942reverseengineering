// Function: FUN_0073ea20
// Address: 0073ea20


void __thiscall FUN_0073ea20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x134) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 2;
  }
  FUN_00723ee0(iVar1 + 1,0);
  *(undefined4 *)(*(int *)(param_1 + 0x134) + iVar1 * 4) = param_2;
  return;
}


