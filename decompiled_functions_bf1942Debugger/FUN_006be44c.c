/*
 * Program: BF1942_r.exe
 * Function: FUN_006be44c
 * Entry: 006be44c
 * Naming: address-based
 */


void FUN_006be44c(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c2f0;
  in_ECX[1] = 1;
  _vector_constructor_iterator_(in_ECX + 2,0x10,0x400,(_func_void_ptr_void_ptr *)&LAB_006be174);
  in_ECX[0x1002] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1003));
  return;
}


