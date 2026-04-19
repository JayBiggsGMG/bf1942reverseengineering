// Function: FUN_006d55a0
// Address: 006d55a0


void __thiscall FUN_006d55a0(int param_1,int param_2,int param_3,int param_4)

{
  if (param_2 < 0x100) {
    if (param_2 < 0) {
      param_2 = 0;
    }
  }
  else {
    param_2 = 0xff;
  }
  if (param_3 < 0x100) {
    if (param_3 < 0) {
      param_3 = 0;
    }
  }
  else {
    param_3 = 0xff;
  }
  if (param_4 < 0x100) {
    if (param_4 < 0) {
      param_4 = 0;
    }
  }
  else {
    param_4 = 0xff;
  }
  *(float *)(param_1 + 0x30) = (float)param_2;
  *(float *)(param_1 + 0x34) = (float)param_3;
  *(float *)(param_1 + 0x38) = (float)param_4;
  return;
}


