// Function: FUN_00803680
// Address: 00803680


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00803680(int param_1,float *param_2)

{
  float fVar1;
  
  *(float *)(param_1 + 0x2c) = *param_2;
  *(float *)(param_1 + 0x30) = param_2[1];
  *(float *)(param_1 + 0x34) = param_2[2];
  fVar1 = *(float *)(param_1 + 0x2c);
  if (*(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
      *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) + fVar1 * fVar1 !=
      (float)_DAT_008d2a78) {
    *(undefined1 *)(param_1 + 0x28) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}


