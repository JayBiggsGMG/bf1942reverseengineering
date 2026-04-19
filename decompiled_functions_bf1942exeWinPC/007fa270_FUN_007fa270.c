// Function: FUN_007fa270
// Address: 007fa270


void __fastcall
FUN_007fa270(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_1);
  FUN_005812a0();
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (local_1c,"\\",*(uint *)npos_exref);
  if (uVar1 == *(uint *)npos_exref) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (local_1c,"/",*(uint *)npos_exref);
  }
  if (uVar1 != *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
              (local_1c,uVar1);
  }
  FUN_0059d290(local_1c);
  FUN_007fdc90();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


