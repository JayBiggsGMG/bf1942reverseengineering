/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ab66
 * Entry: 0090ab66
 * Naming: address-based
 */


void FUN_0090ab66(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc02b8;
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])(1);
  }
  *in_ECX = &PTR_LAB_00b79464;
  return;
}


