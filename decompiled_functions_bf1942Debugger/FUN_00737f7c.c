/*
 * Program: BF1942_r.exe
 * Function: FUN_00737f7c
 * Entry: 00737f7c
 * Naming: address-based
 */


bool FUN_00737f7c(void)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  int *in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  local_8 = 0;
  cVar1 = FUN_00737dac();
  if (cVar1 != '\0') {
    if ((-1 < (int)local_8) && ((int)local_8 < 500000)) {
      if (0 < (int)local_8) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::resize(in_EDX,local_8);
        local_c = *in_ECX;
        iVar3 = local_8 * 2;
        puVar2 = std::
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 ::operator[](in_EDX,0);
        iVar3 = (**(code **)(local_c + 0xc))(puVar2,iVar3);
        return iVar3 == local_8 * 2;
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::erase(in_EDX,0,*(uint *)npos_exref);
      return true;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\Io\\SafeStreamUtil.cpp");
    iVar3 = FUN_006018db(0,local_28,0x59,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Invalid string length in stream");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return false;
}


