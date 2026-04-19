// Function: FUN_006084c0
// Address: 006084c0


void __thiscall FUN_006084c0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) != param_2) {
    *(undefined1 *)(param_1 + 0x23) = 1;
    *(int *)(param_1 + 0x10) = param_2;
  }
  return;
}


