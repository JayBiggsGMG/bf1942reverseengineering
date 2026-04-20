/*
 * Program: BF1942_r.exe
 * Function: FUN_00695cfb
 * Entry: 00695cfb
 * Naming: address-based
 */


void FUN_00695cfb(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0xe < DAT_00c6b254) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"15 > m_stackDepth");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Rend\\States.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x14f,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "State stack overflow");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  DAT_00c6b25c = &DAT_00c6b2b8 + DAT_00c6b254 * 0x930;
  DAT_00c6b254 = DAT_00c6b254 + 1;
  memset(DAT_00c6b25c,0,0x80);
  *(undefined4 *)(DAT_00c6b25c + 0x280) = 0;
  return;
}


