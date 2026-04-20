/*
 * Program: BF1942_r.exe
 * Function: FUN_0064d2ee
 * Entry: 0064d2ee
 * Naming: address-based
 */


undefined1 FUN_0064d2ee(undefined2 param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  uint *in_EDX;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint *local_10;
  byte local_5;
  
  local_10 = in_EDX;
  FUN_00604db6();
  uVar4 = 0;
  cVar1 = FUN_00605358(in_ECX,2,0,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\Io\\Crc32.cpp");
    iVar2 = FUN_006018db(2,local_48,0x27,local_2c);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Failed to open file:");
    std::operator<<(pbVar3,in_ECX);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  else {
    if (DAT_00c56fcc == 0) {
      FUN_0064d2a6();
    }
    uVar6 = (uint)param_2;
    if (param_2 == 0) {
      uVar6 = FUN_00605003();
    }
    FUN_00604eba(0,param_1);
    uVar5 = 0xffffffff;
    while( true ) {
      cVar1 = FUN_00605105(&local_5);
      if ((cVar1 == '\0') || ((int)uVar6 < 1)) break;
      uVar5 = uVar5 << 8 ^ *(uint *)(DAT_00c56fcc + (uVar5 >> 0x18 ^ (uint)local_5) * 4);
      uVar6 = uVar6 - 1;
    }
    *local_10 = ~uVar5;
    thunk_FUN_00604d7c();
    uVar4 = 1;
  }
  FUN_00604dbc();
  return uVar4;
}


