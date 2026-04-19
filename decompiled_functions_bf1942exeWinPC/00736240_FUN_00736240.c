// Function: FUN_00736240
// Address: 00736240


void __thiscall FUN_00736240(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(char *)(param_1 + 0xb0) == '\0') && (param_2 != '\0')) {
    iVar1 = (**(code **)(*DAT_00a897d4 + 4))();
    if (iVar1 == 0) {
      return;
    }
    uVar2 = (**(code **)(*DAT_00a897d4 + 4))();
    if (uVar2 <= *(uint *)(param_1 + 0xac)) {
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
  }
  *(char *)(param_1 + 0xb0) = param_2;
  return;
}


