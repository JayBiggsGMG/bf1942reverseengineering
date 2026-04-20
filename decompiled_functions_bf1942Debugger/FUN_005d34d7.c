/*
 * Program: BF1942_r.exe
 * Function: FUN_005d34d7
 * Entry: 005d34d7
 * Naming: address-based
 */


void FUN_005d34d7(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b49284;
  in_ECX[0xd] = &PTR_LAB_00b49274;
  if (in_ECX[0x13] != 0) {
    (**(code **)(*DAT_00c3a7f0 + 0x18))(in_ECX[0x13]);
    in_ECX[0x13] = 0;
  }
  return;
}


