/*
 * Program: BF1942_r.exe
 * Function: FUN_00736afc
 * Entry: 00736afc
 * Naming: address-based
 */


void FUN_00736afc(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b7d7b8;
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])(1);
  }
  *in_ECX = &PTR_LAB_00af7158;
  return;
}


