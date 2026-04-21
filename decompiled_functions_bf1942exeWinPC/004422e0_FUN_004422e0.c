// Function: FUN_004422e0
// Address: 004422e0


void __thiscall FUN_004422e0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  param_2 = param_2 + -1;
  if (1 < param_2) {
    param_2 = 1;
  }
  puVar1 = (undefined4 *)(param_1 + (param_2 * 3 + 0x135) * 4);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  return;
}


