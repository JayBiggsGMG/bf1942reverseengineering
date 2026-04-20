/*
 * Program: BF1942_r.exe
 * Function: FUN_0088cf86
 * Entry: 0088cf86
 * Naming: address-based
 */


undefined4 FUN_0088cf86(uint param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == '\0') {
    if ((int)param_1 < 0) {
LAB_0088d035:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"0 <= side && side < m_noneUnitInformationGridVec.size()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AIKnowledge\\BFEnvironment.cpp");
      iVar2 = FUN_006018db(3,local_20,0x6d6,local_3c);
      uVar1 = param_1;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Invalid side ID ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    else {
      uVar1 = FUN_0088bd4d();
      if (uVar1 <= param_1) goto LAB_0088d035;
    }
    iVar2 = *(int *)(in_ECX + 0xc);
    goto LAB_0088d0a5;
  }
  if ((int)param_1 < 0) {
LAB_0088cfb0:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"0 <= side && side < m_unitInformationGridVec.size()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\BFEnvironment.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x6d1,local_20);
    uVar1 = param_1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Invalid side ID ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    uVar1 = FUN_0088bd4d();
    if (uVar1 <= param_1) goto LAB_0088cfb0;
  }
  iVar2 = *(int *)(in_ECX + 0x1c);
LAB_0088d0a5:
  return *(undefined4 *)(iVar2 + param_1 * 4);
}


