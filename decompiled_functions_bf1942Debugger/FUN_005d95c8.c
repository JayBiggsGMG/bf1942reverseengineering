/*
 * Program: BF1942_r.exe
 * Function: FUN_005d95c8
 * Entry: 005d95c8
 * Naming: address-based
 */


void FUN_005d95c8(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b494dc;
  in_ECX[0xd] = &PTR_LAB_00b494cc;
  (**(code **)(*DAT_00c3a7f0 + 0x18))(in_ECX[0x13]);
  in_ECX[0x13] = 0;
  return;
}


