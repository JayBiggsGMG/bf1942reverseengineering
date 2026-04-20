/*
 * Program: BF1942_r.exe
 * Function: FUN_006d124b
 * Entry: 006d124b
 * Naming: address-based
 */


void FUN_006d124b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7d998;
  in_ECX[1] = 1;
  FUN_006d1237();
  in_ECX[5] = 0;
  FUN_006ce5a5(0);
  FUN_006cedc3();
  FUN_006d07c2();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x10));
  thunk_FUN_0042a2c5(0);
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  return;
}


