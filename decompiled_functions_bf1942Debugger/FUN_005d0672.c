/*
 * Program: BF1942_r.exe
 * Function: FUN_005d0672
 * Entry: 005d0672
 * Naming: address-based
 */


void FUN_005d0672(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4920c;
  in_ECX[0xd] = &PTR_LAB_00b491fc;
  if (in_ECX[0x16] != 0) {
    (**(code **)(*DAT_00c3a7f0 + 0x18))(in_ECX[0x16]);
    in_ECX[0x16] = 0;
  }
  return;
}


