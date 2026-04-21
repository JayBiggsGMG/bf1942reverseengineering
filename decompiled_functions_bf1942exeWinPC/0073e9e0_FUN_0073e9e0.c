// Function: FUN_0073e9e0
// Address: 0073e9e0


void __thiscall FUN_0073e9e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 2;
  }
  FUN_00723ee0(iVar1 + 1,0);
  *(undefined4 *)(*(int *)(param_1 + 0x124) + iVar1 * 4) = param_2;
  return;
}


