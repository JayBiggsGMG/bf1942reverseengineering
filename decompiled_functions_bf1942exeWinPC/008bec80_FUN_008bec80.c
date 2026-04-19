// Function: FUN_008bec80
// Address: 008bec80


void FUN_008bec80(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  
  iVar2 = 0xd;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00a7373c;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar1 + -0x20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar1 + -0x3c);
    iVar2 = iVar2 + -1;
    pbVar1 = pbVar1 + -0x3c;
  } while (iVar2 != 0);
  return;
}


