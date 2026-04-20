/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00434d3b
 * Entry: 00405c54
 * Naming: address-based
 */


void thunk_FUN_00434d3b(undefined4 param_1,undefined4 param_2,undefined4 param_3,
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
  *(undefined2 *)(in_ECX + 10) = *(undefined2 *)(param_4 + 0x1c);
  *(undefined1 *)((int)in_ECX + 0x2d) = 0;
  *(undefined1 *)(in_ECX + 0xb) = param_5;
  return;
}


