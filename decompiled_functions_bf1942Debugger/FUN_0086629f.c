/*
 * Program: BF1942_r.exe
 * Function: FUN_0086629f
 * Entry: 0086629f
 * Naming: address-based
 */


void FUN_0086629f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab34c;
  if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[2])(1);
  }
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[4])(1);
  }
  *in_ECX = &PTR_LAB_00ba87f4;
  return;
}


