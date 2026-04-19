// Function: FUN_00736290
// Address: 00736290


void __fastcall FUN_00736290(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0xb0) != '\0') {
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    uVar1 = (**(code **)(*DAT_00a897d4 + 4))();
    if (uVar1 <= *(uint *)(param_1 + 0xac)) {
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
  }
  return;
}


