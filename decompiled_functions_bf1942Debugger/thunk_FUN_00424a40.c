/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424a40
 * Entry: 00403f03
 * Naming: address-based
 */


void thunk_FUN_00424a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_4,undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3),param_4);
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  *(undefined1 *)(in_ECX + 10) = param_5;
  return;
}


