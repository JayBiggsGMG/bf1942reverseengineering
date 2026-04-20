/*
 * Program: BF1942_r.exe
 * Function: FUN_005d6899
 * Entry: 005d6899
 * Naming: address-based
 */


void FUN_005d6899(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b493b0;
  in_ECX[0xd] = &PTR_LAB_00b493a0;
  if (in_ECX[0x13] != 0) {
    (**(code **)(*DAT_00c3a7f0 + 0x18))(in_ECX[0x13]);
    in_ECX[0x13] = 0;
  }
  return;
}


