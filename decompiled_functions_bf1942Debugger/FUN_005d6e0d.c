/*
 * Program: BF1942_r.exe
 * Function: FUN_005d6e0d
 * Entry: 005d6e0d
 * Naming: address-based
 */


void FUN_005d6e0d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b493ec;
  in_ECX[0xd] = &PTR_LAB_00b493dc;
  if (in_ECX[0x13] != 0) {
    (**(code **)(*DAT_00c3a7f0 + 0x18))(in_ECX[0x13]);
    in_ECX[0x13] = 0;
  }
  return;
}


