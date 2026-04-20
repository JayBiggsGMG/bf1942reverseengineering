/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9989
 * Entry: 006e9989
 * Naming: address-based
 */


bool FUN_006e9989(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_006ba3df(*(undefined4 *)(*(int *)(in_ECX + 0x50) + 4),in_ECX + 0x70);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\FlatArchive.cpp");
    iVar2 = FUN_006018db(4,local_3c,0x6d1,local_20);
    pcVar4 = ", offset: ";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Seek failed, origin: ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_1);
    pbVar3 = std::operator<<(pbVar3,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return cVar1 != '\0';
}


