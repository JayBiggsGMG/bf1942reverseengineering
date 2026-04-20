/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc7f3
 * Entry: 005bc7f3
 * Naming: address-based
 */


void FUN_005bc7f3(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(int *)(in_ECX + 400) != DAT_00c4c6c0) || (*(int *)(in_ECX + 0x198) != DAT_00bfdb34)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\ControlPoint.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x1ec,local_20);
    iVar5 = *(int *)(in_ECX + 0x198);
    pcVar4 = " : Status ";
    uVar3 = *(uint *)(in_ECX + 400);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "TBM: ControlPoint: Team ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    DAT_00c4c6c0 = *(int *)(in_ECX + 400);
    DAT_00bfdb34 = *(int *)(in_ECX + 0x198);
  }
  return;
}


