// Function: FUN_007a3230
// Address: 007a3230


undefined4 * __thiscall FUN_007a3230(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00939b60;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  puVar1 = (undefined4 *)FUN_0045baf0(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_00939b78;
    puVar1[1] = param_1;
    uVar2 = FUN_00727470();
    param_1[7] = uVar2;
    return param_1;
  }
  uVar2 = FUN_00727470();
  param_1[7] = uVar2;
  return param_1;
}


