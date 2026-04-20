/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d771
 * Entry: 0063d771
 * Naming: address-based
 */


void FUN_0063d771(void)

{
  undefined4 *in_ECX;
  
  FUN_0063b475();
  in_ECX[0x67] = &PTR_LAB_00b68fb4;
  in_ECX[0x67] = &PTR_LAB_00b69cec;
  *in_ECX = &PTR_LAB_00b69c30;
  in_ECX[2] = &PTR_LAB_00b69c1c;
  in_ECX[3] = &PTR_LAB_00b69c08;
  in_ECX[4] = &PTR_LAB_00b69bf8;
  in_ECX[0x68] = 1;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  _vector_constructor_iterator_(in_ECX + 0x77,0x10,10,(_func_void_ptr_void_ptr *)&LAB_0040105a);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9f));
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  *(undefined1 *)(in_ECX + 0xa8) = 0;
  *(undefined1 *)((int)in_ECX + 0x2a1) = 0;
  return;
}


