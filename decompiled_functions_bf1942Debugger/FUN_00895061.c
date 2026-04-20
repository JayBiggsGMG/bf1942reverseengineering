/*
 * Program: BF1942_r.exe
 * Function: FUN_00895061
 * Entry: 00895061
 * Naming: address-based
 */


void FUN_00895061(int param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  float10 fVar4;
  char *pcVar5;
  float fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00893ab7(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIStrategic\\SAI.cpp");
  piVar1 = DAT_00d35240;
  iVar2 = FUN_006018db(0,local_3c,0xaf0,local_20);
  fVar4 = (float10)(**(code **)(*piVar1 + 4))();
  fVar6 = (float)fVar4;
  pcVar5 = " registrered as changed @ ";
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Bot ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_1);
  pbVar3 = std::operator<<(pbVar3,pcVar5);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


