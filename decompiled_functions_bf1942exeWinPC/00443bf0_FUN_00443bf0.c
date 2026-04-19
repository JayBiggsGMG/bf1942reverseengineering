// Function: FUN_00443bf0
// Address: 00443bf0


undefined4 __fastcall FUN_00443bf0(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::operator+(local_1c,(char *)(param_1 + 0x914));
  FUN_00583840();
  cVar1 = FUN_00583a20(local_1c,2,2,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00583a20(local_1c,0,2,0);
    if (cVar1 == '\0') {
      FUN_00583850();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return 1;
    }
  }
  FUN_00583870();
  (**(code **)(*DAT_009a2380 + 0x14))(local_1c);
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 0;
}


