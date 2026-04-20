/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbc9b
 * Entry: 008bbc9b
 * Naming: address-based
 */


void FUN_008bbc9b(undefined4 param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  char *pcVar5;
  
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                  "\nACCURACY TESTS:\n");
  fVar2 = (float10)FUN_008bb7f6(param_1,1);
  fVar3 = (float10)FUN_008bb7f6(param_1,0);
  pcVar5 = "% accurate without interpolation\n";
  fVar4 = (float)(((float10)1 - fVar3) * (float10)100.0);
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                           "Curve is ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar4);
  std::operator<<(pbVar1,pcVar5);
  pcVar5 = "% accurate with interpolation\n";
  fVar4 = (1.0 - (float)fVar2) * 100.0;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                           "Curve is ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar4);
  std::operator<<(pbVar1,pcVar5);
  return;
}


