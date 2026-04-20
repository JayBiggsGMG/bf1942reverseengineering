/*
 * Program: BF1942_r.exe
 * Function: FUN_008974f5
 * Entry: 008974f5
 * Naming: address-based
 */


void FUN_008974f5(int param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  float10 fVar4;
  char *pcVar5;
  float fVar6;
  char *pcVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00895b93(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIStrategic\\SAI.cpp");
  piVar1 = DAT_00d35240;
  uVar8 = *(uint *)(in_ECX + 0x10c);
  iVar2 = FUN_006018db(0,local_3c,0x377,local_20);
  pcVar7 = " ";
  fVar4 = (float10)(**(code **)(*piVar1 + 4))();
  fVar6 = (float)fVar4;
  pcVar5 = " registrered as dead @ ";
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Bot ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_1);
  pbVar3 = std::operator<<(pbVar3,pcVar5);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar6);
  pbVar3 = std::operator<<(pbVar3,pcVar7);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


