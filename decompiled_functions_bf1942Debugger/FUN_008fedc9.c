/*
 * Program: BF1942_r.exe
 * Function: FUN_008fedc9
 * Entry: 008fedc9
 * Naming: address-based
 */


void FUN_008fedc9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbcb80;
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])(1);
  }
  return;
}


