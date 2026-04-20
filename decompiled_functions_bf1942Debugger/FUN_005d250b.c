/*
 * Program: BF1942_r.exe
 * Function: FUN_005d250b
 * Entry: 005d250b
 * Naming: address-based
 */


void FUN_005d250b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b49248;
  in_ECX[0xd] = &PTR_LAB_00b49238;
  if (in_ECX[0x14] != 0) {
    (**(code **)(*DAT_00c3a7f0 + 0x18))(in_ECX[0x14]);
    in_ECX[0x14] = 0;
  }
  return;
}


