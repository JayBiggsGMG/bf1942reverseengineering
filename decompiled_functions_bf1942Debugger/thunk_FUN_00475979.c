/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00475979
 * Entry: 0040a1be
 * Naming: address-based
 */


void thunk_FUN_00475979(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [20];
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (*(char *)(in_ECX + 0x2d4) == '\0') {
    uStack_30 = 0x47599a;
    thunk_FUN_0047084a();
  }
  else {
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (in_ECX + 0x3b0);
    uStack_30 = 0x4759b0;
    thunk_FUN_0047084a();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,param_1);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00470884(abStack_20);
  uStack_30 = 0x4759d4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x23c),pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


