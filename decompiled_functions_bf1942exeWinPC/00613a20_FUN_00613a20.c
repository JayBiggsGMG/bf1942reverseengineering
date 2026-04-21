// Function: FUN_00613a20
// Address: 00613a20


void __thiscall FUN_00613a20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x120) != 0) {
    if ((*(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120)) / 0x38 != 0) {
      iVar1 = *(int *)(param_1 + 0x124);
      *(undefined4 *)(iVar1 + -0x34) = param_2;
      *(undefined4 *)(iVar1 + -0x28) = param_3;
      *(undefined4 *)(iVar1 + -0x24) = param_4;
    }
  }
  return;
}


