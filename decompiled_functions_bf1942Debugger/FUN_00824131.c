/*
 * Program: BF1942_r.exe
 * Function: FUN_00824131
 * Entry: 00824131
 * Naming: address-based
 */


float10 FUN_00824131(float param_1,float param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  float10 fVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 0:
  case 6:
    param_1 = param_1 - param_2;
    break;
  case 1:
  case 7:
    fVar3 = (float10)param_1 - (float10)param_2;
    goto code_r0x00824173;
  case 2:
  case 8:
    fVar3 = (float10)param_1 - (float10)param_2;
    goto code_r0x008241df;
  case 3:
    if (param_2 == 0.0) {
code_r0x0082418b:
      return (float10)-1000.0;
    }
    param_1 = param_1 / param_2;
    break;
  case 4:
    if (param_2 == 0.0) {
      return (float10)1000.0;
    }
    fVar3 = (float10)param_1 / (float10)param_2;
code_r0x00824173:
    return fVar3 - (float10)*(float *)(in_ECX + 8);
  case 5:
    if (param_2 == 0.0) goto code_r0x0082418b;
    fVar3 = (float10)param_1 / (float10)param_2;
code_r0x008241df:
    fVar3 = fVar3 - (float10)*(float *)(in_ECX + 8);
    goto code_r0x00824162;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\StrategyCondition.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x109,local_20);
    pcVar4 = " is an unknown comparison.";
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        *(int *)(in_ECX + 0xc));
    std::operator<<(pbVar2,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return (float10)0.0;
  }
  fVar3 = (float10)thunk_FUN_004273cc(param_1 - *(float *)(in_ECX + 8));
code_r0x00824162:
  return fVar3 * (float10)-1.0;
}


