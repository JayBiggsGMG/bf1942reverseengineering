// Function: FUN_008bd270
// Address: 008bd270


void FUN_008bd270(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  
  iVar2 = 0xd;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00a5f0b4;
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


