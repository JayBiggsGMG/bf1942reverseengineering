/*
 * Program: BF1942_r.exe
 * Function: FUN_00581fe9
 * Entry: 00581fe9
 * Naming: address-based
 */


void FUN_00581fe9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4c560;
  in_ECX[0x1b] = &PTR_LAB_00b4c54c;
  FUN_00500389(0,0x29838);
  (**(code **)(*DAT_00c3b37c + 0xdc))();
  (**(code **)(*DAT_00c3b37c + 0xfc))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x31));
  FUN_0052b0ab();
  FUN_005e9f17();
  return;
}


