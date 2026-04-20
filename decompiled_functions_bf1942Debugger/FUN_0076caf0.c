/*
 * Program: BF1942_r.exe
 * Function: FUN_0076caf0
 * Entry: 0076caf0
 * Naming: address-based
 */


void FUN_0076caf0(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,undefined4 param_3,undefined4 param_4,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b8a510;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  FUN_0076cadc();
  FUN_004daa00(0);
  _vector_constructor_iterator_(in_ECX + 10,0xc,2,FUN_0076b93d);
  FUN_00746d0d(0);
  FUN_0074854f(0);
  FUN_0076ba34();
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)((int)in_ECX + 0x99) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x27),param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2e),param_5);
  in_ECX[0x36] = param_3;
  in_ECX[0x37] = param_4;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  *(undefined1 *)((int)in_ECX + 0x99) = 0;
  return;
}


