/*
 * Program: BF1942_r.exe
 * Function: FUN_0082ab95
 * Entry: 0082ab95
 * Naming: address-based
 */


void FUN_0082ab95(float param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  param_1 = *(float *)(in_ECX + 0x1c4) - param_1;
  *(float *)(in_ECX + 0x1c4) = param_1;
  if (param_1 < 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_objectiveTemperature >= 0.f");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategicEntity\\AIStrategicArea.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x7d6,local_20);
    pcVar4 = " has negative objective temprature.";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x140);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Area ");
    pbVar2 = std::operator<<(pbVar2,pbVar3);
    std::operator<<(pbVar2,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


