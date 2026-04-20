/*
 * Program: BF1942_r.exe
 * Function: FUN_006d39a1
 * Entry: 006d39a1
 * Naming: address-based
 */


void FUN_006d39a1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7db94;
  in_ECX[1] = 1;
  FUN_006d33f4(0);
  in_ECX[9] = 0;
  in_ECX[0xd] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe));
  return;
}


