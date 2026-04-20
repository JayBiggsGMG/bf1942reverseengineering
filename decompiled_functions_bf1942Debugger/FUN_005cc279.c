/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc279
 * Entry: 005cc279
 * Naming: address-based
 */


void FUN_005cc279(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *(undefined1 *)(in_ECX + 0x80) = 0;
  *in_ECX = &PTR_LAB_00b5b500;
  in_ECX[1] = &PTR_LAB_00b5b4ec;
  in_ECX[0x79] = &PTR_LAB_00b5b4c8;
  thunk_FUN_0042dfdb();
  return;
}


