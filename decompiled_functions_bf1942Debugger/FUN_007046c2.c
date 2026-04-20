/*
 * Program: BF1942_r.exe
 * Function: FUN_007046c2
 * Entry: 007046c2
 * Naming: address-based
 */


void FUN_007046c2(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b7e050;
  *in_ECX = &PTR_LAB_00b826c4;
  in_ECX[1] = &PTR_LAB_00b826b4;
  in_ECX[2] = 1;
  FUN_007046ae();
  FUN_0070396a();
  FUN_0068fcc2();
  *(undefined1 *)(in_ECX + 0xc) = 0;
  return;
}


