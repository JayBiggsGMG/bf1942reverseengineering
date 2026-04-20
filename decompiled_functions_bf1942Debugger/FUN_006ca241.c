/*
 * Program: BF1942_r.exe
 * Function: FUN_006ca241
 * Entry: 006ca241
 * Naming: address-based
 */


undefined4 FUN_006ca241(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_ECX) {
  case 1:
    uVar2 = 0x18;
    break;
  case 2:
  case 3:
  case 0x11:
  case 0x13:
    uVar2 = 0x20;
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 0x12:
    uVar2 = 0x10;
    break;
  case 8:
  case 9:
  case 10:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    uVar2 = 8;
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Rend\\TextureUtil.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x33,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Unknown format: ");
    FUN_0062aec2();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar2 = 0;
    break;
  case 0xc:
    uVar2 = 4;
  }
  return uVar2;
}


