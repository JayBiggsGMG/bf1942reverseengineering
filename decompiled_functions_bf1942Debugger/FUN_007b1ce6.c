/*
 * Program: BF1942_r.exe
 * Function: FUN_007b1ce6
 * Entry: 007b1ce6
 * Naming: address-based
 */


void FUN_007b1ce6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b93840;
  if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[2])(1);
  }
  if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[3])(1);
  }
  FUN_00772af0();
  return;
}


