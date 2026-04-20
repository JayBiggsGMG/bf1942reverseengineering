/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf4e5
 * Entry: 004bf4e5
 * Naming: address-based
 */


void FUN_004bf4e5(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_4,undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1),param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8),param_4);
  *(undefined1 *)(in_ECX + 0x12) = 0;
  in_ECX[0x13] = 0;
  in_ECX[0xf] = param_5;
  in_ECX[0x10] = param_3;
  in_ECX[0x11] = param_6;
  FUN_004bf46a();
  FUN_004bf46a();
  FUN_004bf46a();
  FUN_004bf46a();
  FUN_004bf46a();
  return;
}


