/*
 * Program: BF1942_r.exe
 * Function: FUN_0082b5c6
 * Entry: 0082b5c6
 * Naming: address-based
 */


undefined4 FUN_0082b5c6(float *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  float fVar3;
  char *pcVar4;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIStrategicEntity\\AIStrategicArea.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x331,local_20);
  fVar5 = param_1[1];
  pcVar4 = " ";
  fVar3 = *param_1;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "pos:");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar4);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(float *)(in_ECX + 0x84) = *param_1;
  *(float *)(in_ECX + 0x88) = param_1[1];
  *(float *)(in_ECX + 0x8c) = *param_1;
  fVar5 = param_1[1];
  *(float *)(in_ECX + 0x90) = fVar5;
  return CONCAT31((int3)((uint)fVar5 >> 8),1);
}


