// Function: FUN_006084e0
// Address: 006084e0


void __thiscall FUN_006084e0(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x14) != param_2) {
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(float *)(param_1 + 0x14) = param_2;
  }
  return;
}


