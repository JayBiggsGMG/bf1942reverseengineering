// Function: FUN_0061a210
// Address: 0061a210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0061a210(int param_1,float param_2)

{
  float fVar1;
  
  if (_DAT_008c41ac < param_2) {
    fVar1 = param_2 * _DAT_008c41e8;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(float *)(param_1 + 0x4c) = -fVar1;
    *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
    *(float *)(param_1 + 0x10c) = param_2;
  }
  return;
}


