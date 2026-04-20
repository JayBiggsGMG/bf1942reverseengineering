/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa5ac
 * Entry: 007aa5ac
 * Naming: address-based
 */


void FUN_007aa5ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\GeneralOptions.cpp");
  iVar1 = FUN_006018db(0,local_3c,0xfd,local_20);
  pcVar6 = " ";
  pcVar4 = " ";
  iVar3 = param_1;
  iVar5 = param_2;
  iVar7 = param_3;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "setCrossHairColor: ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar4);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar5);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (0xff < param_1) {
    param_1 = 0xff;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  if (0xff < param_2) {
    param_2 = 0xff;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (0xff < param_3) {
    param_3 = 0xff;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  *(float *)(in_ECX + 0x30) = (float)param_1;
  *(float *)(in_ECX + 0x34) = (float)param_2;
  *(float *)(in_ECX + 0x38) = (float)param_3;
  return;
}


