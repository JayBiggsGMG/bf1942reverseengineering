/*
 * Program: BF1942_r.exe
 * Function: FUN_0092edf7
 * Entry: 0092edf7
 * Naming: address-based
 */


void FUN_0092edf7(void)

{
  int *in_ECX;
  
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])(1);
  }
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*in_ECX)(1);
  }
  return;
}


