// Function: FUN_0061a280
// Address: 0061a280


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0061a280(int param_1,float param_2)

{
  if (_DAT_008c41ac < param_2) {
    *(float *)(param_1 + 0x110) = param_2;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(float *)(param_1 + 0x5c) = -param_2;
    *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  }
  return;
}


