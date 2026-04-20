/*
 * Program: BF1942_r.exe
 * Function: FUN_005f41c8
 * Entry: 005f41c8
 * Naming: address-based
 */


void FUN_005f41c8(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b5fbd4;
  in_ECX[1] = &PTR_LAB_00b5fbc4;
  in_ECX[2] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  thunk_FUN_0047b1a5(0);
  FUN_005f34b9(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x13));
  in_ECX[0x12] = 0;
  return;
}


