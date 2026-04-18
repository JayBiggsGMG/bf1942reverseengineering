// Function: FUN_0044dba0
// Address: 0044dba0


void __fastcall FUN_0044dba0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [20];
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(param_1 + 0x89c) == '\0') {
    if (*(char *)(param_1 + 0x7a8) != '\0') goto LAB_0044dc2a;
    FUN_0040f5d0();
    uStack_30 = 0x44dbff;
    std::operator+(local_1c,&stack0x00000004);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,local_1c);
    FUN_00581640();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004);
    FUN_0040f5d0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
LAB_0044dc2a:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


