/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9226
 * Entry: 005c9226
 * Naming: address-based
 */


void FUN_005c9226(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5a6f8;
  in_ECX[1] = &PTR_LAB_00b5a6e8;
  in_ECX[0x79] = &PTR_LAB_00b5a6c4;
  if (in_ECX[0x93] != 0) {
    FUN_00568e68(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x98));
  FUN_005c8c33();
  FUN_005c8cfa();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x85));
  FUN_005c8c99();
  FUN_005e14a1();
  return;
}


