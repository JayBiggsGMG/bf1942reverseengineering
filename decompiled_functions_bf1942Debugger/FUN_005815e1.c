/*
 * Program: BF1942_r.exe
 * Function: FUN_005815e1
 * Entry: 005815e1
 * Naming: address-based
 */


void FUN_005815e1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4c620;
  in_ECX[0x1b] = &PTR_LAB_00b4c610;
  FUN_005800ab(0,0x29838);
  (**(code **)(*DAT_00c3b374 + 0xdc))();
  (**(code **)(*DAT_00c3b374 + 0xfc))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x31));
  FUN_0052b0ab();
  FUN_005e9ec5();
  return;
}


