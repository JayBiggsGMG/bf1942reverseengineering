/*
 * Program: BF1942_r.exe
 * Function: FUN_004e5be2
 * Entry: 004e5be2
 * Naming: address-based
 */


bool FUN_004e5be2(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  iVar2 = rand();
  local_8 = thunk_FUN_00494ed3(iVar2 % 0x10000 + 0x400);
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x1d0),"");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"join");
    thunk_FUN_0042ea3e((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x1d0),in_ECX + 0x1ec,local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    (**(code **)(*DAT_00c54414 + 0x90))();
    uVar3 = FUN_0064d457();
    *(uint *)(in_ECX + 0x134) = uVar3 ^ 0x61314213;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameClient.cpp");
    uVar3 = DAT_00c54334;
    iVar2 = FUN_006018db(2,local_24,0xd8,local_40);
    uVar4 = (**(code **)(*DAT_00c54414 + 0x90))();
    pcVar6 = " console=";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "client using crc: texture=");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
    pbVar5 = std::operator<<(pbVar5,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  thunk_FUN_00494f9e(local_8);
  return bVar1;
}


