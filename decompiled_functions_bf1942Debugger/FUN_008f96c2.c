/*
 * Program: BF1942_r.exe
 * Function: FUN_008f96c2
 * Entry: 008f96c2
 * Naming: address-based
 */


void FUN_008f96c2(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bba930;
  _vector_constructor_iterator_(in_ECX + 1,0x10,4,(_func_void_ptr_void_ptr *)&LAB_008f9022);
  return;
}


