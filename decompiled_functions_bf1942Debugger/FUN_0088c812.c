/*
 * Program: BF1942_r.exe
 * Function: FUN_0088c812
 * Entry: 0088c812
 * Naming: address-based
 */


undefined4 FUN_0088c812(uint param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == '\0') {
    if ((int)param_1 < 0) {
LAB_0088c8c1:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"0 <= side && side < m_noneUnitInformationGridVec.size()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AIKnowledge\\BFEnvironment.cpp");
      iVar2 = FUN_006018db(3,local_20,0x6c4,local_3c);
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
      if (uVar1 <= param_1) goto LAB_0088c8c1;
    }
    iVar2 = *(int *)(in_ECX + 0xc);
    goto LAB_0088c931;
  }
  if ((int)param_1 < 0) {
LAB_0088c83c:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"0 <= side && side < m_unitInformationGridVec.size()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\BFEnvironment.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x6bf,local_20);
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
    if (uVar1 <= param_1) goto LAB_0088c83c;
  }
  iVar2 = *(int *)(in_ECX + 0x1c);
LAB_0088c931:
  return *(undefined4 *)(iVar2 + param_1 * 4);
}


