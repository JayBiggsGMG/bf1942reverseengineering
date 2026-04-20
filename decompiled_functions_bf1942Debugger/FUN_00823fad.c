/*
 * Program: BF1942_r.exe
 * Function: FUN_00823fad
 * Entry: 00823fad
 * Naming: address-based
 */


float10 FUN_00823fad(float param_1,float param_2)

{
  byte bVar3;
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  float10 fVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 0:
    if (param_1 - param_2 == *(float *)(in_ECX + 8)) goto code_r0x0082407f;
    goto code_r0x00823fe0;
  case 1:
  case 7:
    param_1 = param_1 - param_2;
    break;
  case 2:
  case 8:
    param_1 = param_1 - param_2;
    goto code_r0x00824071;
  case 3:
    if (param_2 == 0.0) {
code_r0x00823ffb:
      return (float10)-1.0;
    }
    param_1 = param_1 / param_2;
    goto code_r0x00824059;
  case 4:
    if (param_2 == 0.0) {
      return (float10)1.0;
    }
    param_1 = param_1 / param_2;
    break;
  case 5:
    if (param_2 == 0.0) goto code_r0x00823ffb;
    param_1 = param_1 / param_2;
code_r0x00824071:
    bVar3 = param_1 < *(float *)(in_ECX + 8) |
            (byte)((ushort)((ushort)(param_1 == *(float *)(in_ECX + 8)) << 0xe) >> 8);
code_r0x00824079:
    if ((POPCOUNT(bVar3) & 1U) != 0) goto code_r0x0082407f;
    goto code_r0x00823fe0;
  case 6:
    param_1 = param_1 - param_2;
code_r0x00824059:
    bVar3 = (byte)((ushort)((ushort)(NAN(param_1) || NAN(*(float *)(in_ECX + 8))) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_1 == *(float *)(in_ECX + 8)) << 0xe) >> 8);
    goto code_r0x00824079;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\StrategyCondition.cpp");
    iVar1 = FUN_006018db(3,local_3c,0xb8,local_20);
    pcVar5 = " is an unknown comparison.";
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        *(int *)(in_ECX + 0xc));
    std::operator<<(pbVar2,pcVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return (float10)0.0;
  }
  if (param_1 < *(float *)(in_ECX + 8)) {
code_r0x00823fe0:
    fVar4 = (float10)-1.0;
  }
  else {
code_r0x0082407f:
    fVar4 = (float10)1;
  }
  return fVar4;
}


