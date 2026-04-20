/*
 * Program: BF1942_r.exe
 * Function: FUN_005d8383
 * Entry: 005d8383
 * Naming: address-based
 */


void FUN_005d8383(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b494a0;
  in_ECX[0xd] = &PTR_LAB_00b49490;
  if (in_ECX[0x15] != 0) {
    (**(code **)(*DAT_00c3a7f0 + 0x18))(in_ECX[0x15]);
    in_ECX[0x15] = 0;
  }
  return;
}


