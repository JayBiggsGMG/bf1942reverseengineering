/*
 * Program: BF1942_r.exe
 * Function: FUN_00860b32
 * Entry: 00860b32
 * Naming: address-based
 */


void FUN_00860b32(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab238;
  if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[2])(1);
  }
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[4])(1);
  }
  *in_ECX = &PTR_LAB_00ba87f4;
  return;
}


