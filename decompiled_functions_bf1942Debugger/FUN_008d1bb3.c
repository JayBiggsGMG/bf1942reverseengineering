/*
 * Program: BF1942_r.exe
 * Function: FUN_008d1bb3
 * Entry: 008d1bb3
 * Naming: address-based
 */


void FUN_008d1bb3(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ecccccd;
  local_8 = 0x3fc00000;
  FUN_008a0e94(1,1);
  FUN_0081da87(0);
  local_14 = FUN_007eff98();
  local_10 = 0;
  FUN_008d111b(param_1,param_2,local_28,local_18,&local_c,2,0,0xf,0);
  FUN_007efff5();
  thunk_FUN_00494f9e(local_1c);
  return;
}


