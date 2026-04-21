// Function: FUN_007a8960
// Address: 007a8960


undefined4 * __thiscall FUN_007a8960(undefined4 *param_1,undefined4 *param_2,float param_3)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093a610;
  puVar1 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  param_1[2] = puVar1;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[3] = param_3 * param_3;
  return param_1;
}


