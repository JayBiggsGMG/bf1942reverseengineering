/*
 * Program: BF1942_r.exe
 * Function: FUN_00889a71
 * Entry: 00889a71
 * Naming: address-based
 */


void FUN_00889a71(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_00823f22(param_1,0,9,0,0,0x30);
  *in_ECX = &PTR_FUN_00bad3d0;
  in_ECX[0xf] = param_3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x10),param_2);
  in_ECX[0x17] = param_4;
  return;
}


