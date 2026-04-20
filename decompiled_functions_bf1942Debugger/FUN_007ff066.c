/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff066
 * Entry: 007ff066
 * Naming: address-based
 */


void FUN_007ff066(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_6)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  *(undefined1 *)(in_ECX + 6) = param_5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 7),param_6);
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}


