/*
 * Program: BF1942_r.exe
 * Function: FUN_007a44f9
 * Entry: 007a44f9
 * Naming: address-based
 */


void FUN_007a44f9(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  undefined1 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 5));
  *in_ECX = param_1;
  in_ECX[2] = param_2;
  *(undefined1 *)(in_ECX + 1) = param_3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 5),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 4) = in_stack_0000002c;
  in_ECX[3] = in_stack_00000030;
  in_ECX[0xd] = in_stack_00000034;
  *(undefined1 *)((int)in_ECX + 5) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  return;
}


