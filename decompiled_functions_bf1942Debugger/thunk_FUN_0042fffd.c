/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042fffd
 * Entry: 0040b8de
 * Naming: address-based
 */


void thunk_FUN_0042fffd(undefined4 param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1),param_2);
  in_ECX[8] = param_3;
  return;
}


