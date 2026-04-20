/*
 * Program: BF1942_r.exe
 * Function: FUN_008fee6f
 * Entry: 008fee6f
 * Naming: address-based
 */


void FUN_008fee6f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbcbe0;
  FUN_00900553();
  if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[2])(1);
  }
  FUN_008fedc9();
  return;
}


