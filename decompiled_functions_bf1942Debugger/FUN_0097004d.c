/*
 * Program: BF1942_r.exe
 * Function: FUN_0097004d
 * Entry: 0097004d
 * Naming: address-based
 */


undefined4 FUN_0097004d(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x30) == DAT_00d3db94) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_bufferIterator != m_loadedBuffers.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\SfxPc\\Buffer2dData.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x20,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Sample not loaded!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x30) >> 8),
                  *(int *)(*(int *)(in_ECX + 0x30) + 0x2c) == 2);
}


