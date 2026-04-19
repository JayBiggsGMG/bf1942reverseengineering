// Function: FUN_007cea00
// Address: 007cea00


void __fastcall FUN_007cea00(undefined4 *param_1)

{
  bool bVar1;
  
  bVar1 = DAT_00a8e528 == param_1;
  *param_1 = &PTR_FUN_0093c2f0;
  if (bVar1) {
    DAT_00a8e528 = (undefined4 *)0x0;
  }
  FUN_007ce940();
  return;
}


