/*
 * Program: BF1942_r.exe
 * Function: FUN_008e42e0
 * Entry: 008e42e0
 * Naming: address-based
 */


void FUN_008e42e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[4] = 0xffffffff;
  in_ECX[5] = 0xffffffff;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 1) = 1;
  in_ECX[2] = 7;
  in_ECX[3] = 8;
  _vector_constructor_iterator_(in_ECX + 7,0x1c,4,(_func_void_ptr_void_ptr *)&LAB_0040bb68);
  return;
}


