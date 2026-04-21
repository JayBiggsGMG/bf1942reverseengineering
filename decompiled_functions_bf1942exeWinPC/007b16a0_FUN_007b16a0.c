// Function: FUN_007b16a0
// Address: 007b16a0


undefined4 * __thiscall FUN_007b16a0(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0093b894;
  puVar1 = (undefined1 *)FUN_0045baf0(8);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 1;
    param_1[2] = puVar1;
    param_1[3] = param_2;
    *(undefined4 **)(param_2 + 4) = param_1;
    return param_1;
  }
  param_1[2] = 0;
  param_1[3] = param_2;
  *(undefined4 **)(param_2 + 4) = param_1;
  return param_1;
}


