/*
 * Program: BF1942_r.exe
 * Function: FUN_006947e8
 * Entry: 006947e8
 * Naming: address-based
 */


void FUN_006947e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008fef1e(param_1,param_2);
  *in_ECX = &PTR_FUN_00b79a70;
  FUN_006947d4();
  in_ECX[0x17] = 0;
  in_ECX[0x18] = &PTR_LAB_00b79990;
  _vector_constructor_iterator_(in_ECX + 0x1a,0xd0,4,(_func_void_ptr_void_ptr *)&LAB_00408ac6);
  in_ECX[0x126] = param_1;
  in_ECX[0x127] = param_2;
  in_ECX[0x128] = 0;
  in_ECX[0x129] = 0;
  *(undefined1 *)(in_ECX + 0x12a) = 0;
  in_ECX[299] = 0;
  return;
}


