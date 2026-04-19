// Function: FUN_00608530
// Address: 00608530


void __thiscall FUN_00608530(int param_1,float *param_2)

{
  if ((*(float *)(param_1 + 8) != *param_2) || (*(float *)(param_1 + 0xc) != param_2[1])) {
    *(undefined1 *)(param_1 + 0x21) = 1;
    *(float *)(param_1 + 8) = *param_2;
    *(float *)(param_1 + 0xc) = param_2[1];
  }
  return;
}


