/*
 * Program: BF1942_r.exe
 * Function: FUN_005f45de
 * Entry: 005f45de
 * Naming: address-based
 */


void FUN_005f45de(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b5fce8;
  in_ECX[1] = &PTR_LAB_00b5fcd8;
  in_ECX[2] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  thunk_FUN_0047b1a5(0);
  FUN_005f34b9(0);
  *(undefined1 *)(in_ECX + 0x13) = 0;
  in_ECX[0x12] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x14));
  return;
}


