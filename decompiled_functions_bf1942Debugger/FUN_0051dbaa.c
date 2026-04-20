/*
 * Program: BF1942_r.exe
 * Function: FUN_0051dbaa
 * Entry: 0051dbaa
 * Naming: address-based
 */


void FUN_0051dbaa(float param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"(unknown)")
  ;
  iVar1 = *(int *)(in_ECX + 0x38);
  if (iVar1 == 0) {
    pcVar4 = "VTMap";
  }
  else if (iVar1 == 1) {
    pcVar4 = "VTKick";
  }
  else {
    if (iVar1 != 2) goto LAB_0051dbef;
    pcVar4 = "VTKickTeam";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,pcVar4);
LAB_0051dbef:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMultiPlayer\\Vote.cpp");
  iVar1 = FUN_006018db(0,local_3c,0xb2,local_58);
  pcVar4 = " set to ";
  pbVar3 = local_20;
  fVar5 = param_1;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "vote majority for ");
  pbVar2 = std::operator<<(pbVar2,pbVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar4);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  *(float *)(in_ECX + 0x10) = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


