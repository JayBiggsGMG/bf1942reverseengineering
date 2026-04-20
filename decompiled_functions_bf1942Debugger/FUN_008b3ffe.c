/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3ffe
 * Entry: 008b3ffe
 * Naming: address-based
 */


void FUN_008b3ffe(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  *in_ECX = &PTR_LAB_00bb1578;
  if ((undefined4 *)in_ECX[3] == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)in_ECX[3];
  }
  for (; puVar1 != (undefined4 *)in_ECX[3]; puVar1 = (undefined4 *)*puVar1) {
    FUN_008ad14d(in_ECX);
  }
  FUN_008b3faf();
  return;
}


