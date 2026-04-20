/*
 * Program: BF1942_r.exe
 * Function: FUN_00644273
 * Entry: 00644273
 * Naming: address-based
 */


void FUN_00644273(undefined4 param_1,undefined4 param_2,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_3,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *param_4)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = 0;
  *in_ECX = param_1;
  in_ECX[2] = 7;
  in_ECX[3] = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x40a));
  thunk_FUN_0047fdc3();
  thunk_FUN_0047fdc3();
  in_ECX[0x417] = 0;
  thunk_FUN_0047b0df(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x41e),param_3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x425),param_4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x42c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x433));
  return;
}


