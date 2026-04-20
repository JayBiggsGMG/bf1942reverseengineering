/*
 * Program: BF1942_r.exe
 * Function: FUN_00822eb7
 * Entry: 00822eb7
 * Naming: address-based
 */


float10 FUN_00822eb7(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0x1a < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"type < AIStrategicObject::Unknown");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\Strategy.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x116,local_20);
    pcVar6 = " is unknown.";
    iVar4 = param_1;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Type ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    std::operator<<(pbVar2,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  fVar5 = (float10)0;
  iVar4 = 3;
  pfVar3 = (float *)(in_ECX + 0x48 + param_1 * 4);
  do {
    fVar5 = fVar5 + (float10)*pfVar3;
    pfVar3 = pfVar3 + 0x1b;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return fVar5 * (float10)0.33333334;
}


