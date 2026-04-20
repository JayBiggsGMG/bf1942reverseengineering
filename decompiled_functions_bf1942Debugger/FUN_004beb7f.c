/*
 * Program: BF1942_r.exe
 * Function: FUN_004beb7f
 * Entry: 004beb7f
 * Naming: address-based
 */


void FUN_004beb7f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_004c16b5(0,&stack0x00000014,&stack0x00000030);
  *in_ECX = &PTR_FUN_00b31d24;
  FUN_004beb6b();
  in_ECX[0x16] = param_4;
  in_ECX[0x17] = param_3;
  in_ECX[0x18] = param_1;
  in_ECX[0x19] = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000014);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000030);
  return;
}


