/*
 * Program: Battlefield 1942
 * Function: GetDefaultDX8StageState
 * Entry: 00020644
 * Naming: semantic
 */


/* GetDefaultDX8StageState(unsigned long, unsigned long*) */

void GetDefaultDX8StageState(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  
  uVar1 = 1;
  if (param_1 == 0) {
    uVar1 = 4;
  }
  param_2[1] = uVar1;
  uVar1 = 1;
  param_2[2] = 2;
  param_2[3] = 1;
  if (param_1 == 0) {
    uVar1 = 2;
  }
  param_2[4] = uVar1;
  param_2[5] = 2;
  param_2[6] = 1;
  param_2[7] = (ulong)0.0;
  param_2[8] = (ulong)0.0;
  param_2[9] = (ulong)0.0;
  param_2[10] = (ulong)0.0;
  param_2[0xb] = param_1;
  param_2[0xd] = 1;
  param_2[0xe] = 1;
  param_2[0xf] = 0;
  param_2[0x10] = 1;
  param_2[0x11] = 1;
  param_2[0x12] = 0;
  param_2[0x13] = (ulong)0.0;
  param_2[0x14] = 0;
  param_2[0x15] = 1;
  param_2[0x16] = (ulong)0.0;
  param_2[0x17] = (ulong)0.0;
  param_2[0x18] = 0;
  param_2[0x19] = 1;
  param_2[0x1a] = 1;
  param_2[0x1b] = 1;
  param_2[0x1c] = 1;
  return;
}


