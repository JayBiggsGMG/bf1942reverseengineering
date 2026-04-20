/*
 * Program: BF1942_r.exe
 * Function: FUN_00897419
 * Entry: 00897419
 * Naming: address-based
 */


void FUN_00897419(undefined4 param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 1;
  local_8 = param_1;
  FUN_00896a8a(&local_18);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(in_ECX + 300);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AIStrategic\\SAI.cpp");
  iVar1 = FUN_006018db(0,local_20,0x1bb,local_3c);
  iVar5 = *(int *)(in_ECX + 0x214);
  pcVar4 = " to side ";
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0082316a();
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Added strategy ");
  pbVar3 = std::operator<<(pbVar3,pbVar2);
  pbVar3 = std::operator<<(pbVar3,pcVar4);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


