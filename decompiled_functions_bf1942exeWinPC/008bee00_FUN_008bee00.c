// Function: FUN_008bee00
// Address: 008bee00


void FUN_008bee00(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  
  iVar2 = 0xd;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00a74c1c;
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


