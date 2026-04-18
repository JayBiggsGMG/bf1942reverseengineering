// Function: FUN_007a6e30
// Address: 007a6e30


undefined4 * __thiscall FUN_007a6e30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_0093a350;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_3;
  param_1[7] = 0;
  FUN_00735490(&param_2,&param_2);
  FUN_00723ee0(8,0);
  for (uVar1 = 0; (param_1[3] != 0 && (uVar1 < (uint)((int)(param_1[4] - param_1[3]) >> 2)));
      uVar1 = uVar1 + 1) {
    *(undefined4 *)(param_1[3] + uVar1 * 4) = 0;
  }
  return param_1;
}


