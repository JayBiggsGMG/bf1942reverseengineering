/*
 * Program: BF1942_r.exe
 * Function: FUN_0091675a
 * Entry: 0091675a
 * Naming: address-based
 */


void FUN_0091675a(void)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  *in_ECX = &PTR_FUN_00bc0fd4;
  in_ECX[1] = 0;
  FUN_00916716();
  uVar1 = 0;
  if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)in_ECX[3];
  }
  in_ECX[1] = uVar1;
  return;
}


