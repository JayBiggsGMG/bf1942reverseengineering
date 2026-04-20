/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004179ae
 * Entry: 0040bf41
 * Naming: address-based
 */


void thunk_FUN_004179ae(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = "unknown";
  *in_ECX = &PTR_LAB_00af4110;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2),param_1);
  return;
}


