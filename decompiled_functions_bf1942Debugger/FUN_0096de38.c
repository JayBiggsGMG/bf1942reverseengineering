/*
 * Program: BF1942_r.exe
 * Function: FUN_0096de38
 * Entry: 0096de38
 * Naming: address-based
 */


undefined4 FUN_0096de38(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(*(int *)(in_ECX + 0x30) + 0x30) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_bufferIterator->second.buffer");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\SfxPc\\BufferData.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x115,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No data in buffer..");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  thunk_FUN_00494f9e(*(undefined4 *)(*(int *)(in_ECX + 0x30) + 0x30));
  *(undefined4 *)(*(int *)(in_ECX + 0x30) + 0x30) = 0;
  iVar1 = *(int *)(*(int *)(in_ECX + 0x30) + 0x38);
  DAT_00c6aea8 = DAT_00c6aea8 - iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


