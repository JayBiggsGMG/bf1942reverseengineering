// Function: FUN_00447e40
// Address: 00447e40


void __thiscall FUN_00447e40(int param_1,char param_2)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (param_2 != *(char *)(param_1 + 0xd1)) {
    if (param_2 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,"pb/pbcl.dll");
      cVar1 = (**(code **)(*DAT_009a2380 + 0x10))(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      if (cVar1 == '\0') {
        return;
      }
    }
    *(char *)(param_1 + 0xd1) = param_2;
    FUN_00446150();
  }
  return;
}


