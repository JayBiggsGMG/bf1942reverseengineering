// Function: FUN_007cf340
// Address: 007cf340


void __fastcall FUN_007cf340(undefined4 *param_1)

{
  bool bVar1;
  
  *param_1 = &PTR_FUN_0093c344;
  param_1[0xa8] = &PTR_LAB_0093967c;
  param_1[0x2a] = &PTR_FUN_0093c334;
  FUN_007cf2b0();
  FUN_007ce940();
  bVar1 = DAT_00a8e52c == param_1 + 0x16;
  param_1[0x16] = &PTR_FUN_0093c2e0;
  if (bVar1) {
    DAT_00a8e52c = (undefined4 *)0x0;
  }
  FUN_007ce940();
  FUN_007ce940();
  return;
}


