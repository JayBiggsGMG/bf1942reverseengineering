/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2ac8
 * Entry: 007b2ac8
 * Naming: address-based
 */


bool FUN_007b2ac8(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  void *in_ECX;
  int iVar5;
  char *pcVar6;
  void *pvVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar2 = FUN_007b2897();
  if (cVar2 != '\0') {
    iVar1 = *(int *)(*(int *)((int)in_ECX + 0x1c) + 8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\MapVoteInterface.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x113,local_20);
    pcVar6 = " ";
    iVar5 = iVar1;
    pvVar7 = in_ECX;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Select map: ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,pvVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(int *)((int)in_ECX + 0x18) = iVar1;
  }
  return cVar2 != '\0';
}


