// Function: FUN_007ff0b0
// Address: 007ff0b0


undefined4 * __fastcall FUN_007ff0b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_009478fc;
  param_1[1] = 0;
  puVar1 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1;
  }
  param_1[3] = puVar1;
  param_1[4] = 0;
  if (puVar1 == (undefined4 *)0x0) {
    param_1[1] = 0;
    return param_1;
  }
  param_1[1] = *puVar1;
  return param_1;
}


