/*
 * Program: BF1942_r.exe
 * Function: FUN_008b369d
 * Entry: 008b369d
 * Naming: address-based
 */


void FUN_008b369d(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  *in_ECX = &PTR_FUN_00bb1344;
  if ((undefined4 *)in_ECX[7] == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)in_ECX[7];
  }
  for (; puVar1 != (undefined4 *)in_ECX[7]; puVar1 = (undefined4 *)*puVar1) {
    FUN_00833bac(in_ECX);
  }
  FUN_008b35b6();
  return;
}


