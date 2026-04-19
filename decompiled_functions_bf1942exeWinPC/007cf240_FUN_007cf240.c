// Function: FUN_007cf240
// Address: 007cf240


void __fastcall FUN_007cf240(undefined4 *param_1)

{
  bool bVar1;
  
  *param_1 = &PTR_FUN_0093c314;
  if (param_1[0x58] != 0) {
    FUN_0045bb60(param_1[0x58]);
  }
  bVar1 = DAT_00a8e528 == param_1 + 0x16;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x2a] = &PTR_LAB_0093967c;
  param_1[0x16] = &PTR_FUN_0093c2f0;
  if (bVar1) {
    DAT_00a8e528 = (undefined4 *)0x0;
  }
  FUN_007ce940();
  FUN_007ce940();
  return;
}


