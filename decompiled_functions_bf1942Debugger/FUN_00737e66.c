/*
 * Program: BF1942_r.exe
 * Function: FUN_00737e66
 * Entry: 00737e66
 * Naming: address-based
 */


bool FUN_00737e66(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  local_8 = 0;
  cVar1 = FUN_00737dac();
  if (cVar1 != '\0') {
    if ((-1 < (int)local_8) && ((int)local_8 < 1000000)) {
      if (0 < (int)local_8) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
                  (in_EDX,local_8);
        local_c = *in_ECX;
        uVar3 = local_8;
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[](in_EDX,0);
        uVar3 = (**(code **)(local_c + 0xc))(pcVar2,uVar3);
        return uVar3 == local_8;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                (in_EDX,0,*(uint *)npos_exref);
      return true;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\Io\\SafeStreamUtil.cpp");
    iVar4 = FUN_006018db(0,local_28,0x36,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Invalid string length in stream");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return false;
}


