/*
 * Program: BF1942_r.exe
 * Function: FUN_005cafb5
 * Entry: 005cafb5
 * Naming: address-based
 */


void FUN_005cafb5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  *in_ECX = &PTR_LAB_00b5ac38;
  in_ECX[0x1b] = &PTR_LAB_00b5ac28;
  thunk_FUN_0047b131(0);
  FUN_0050050a(0x1000,0);
  return;
}


