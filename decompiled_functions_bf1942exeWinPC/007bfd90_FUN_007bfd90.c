// Function: FUN_007bfd90
// Address: 007bfd90


int __thiscall FUN_007bfd90(int param_1,float *param_2,float *param_3)

{
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_c = *param_3 - *param_2;
  local_8 = param_3[1] - param_2[1];
  local_4 = param_3[2] - param_2[2];
  *(float *)(param_1 + 4) = *param_2;
  *(float *)(param_1 + 8) = param_2[2];
  FUN_007bedd0(&local_c);
  return param_1;
}


