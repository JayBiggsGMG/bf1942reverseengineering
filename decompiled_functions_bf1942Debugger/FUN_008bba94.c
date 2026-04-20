/*
 * Program: BF1942_r.exe
 * Function: FUN_008bba94
 * Entry: 008bba94
 * Naming: address-based
 */


char FUN_008bba94(float param_1,float param_2,float param_3)

{
  float fVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char *pcVar8;
  char *pcVar9;
  float fVar10;
  char *pcVar11;
  char *pcVar12;
  
  cVar2 = '\x01';
  for (fVar1 = *(float *)(in_ECX + 0xc); fVar1 < *(float *)(in_ECX + 0x10);
      fVar1 = (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0xc)) /
              ((float)*(int *)(in_ECX + 8) * param_1) + fVar1) {
    fVar4 = (float10)FUN_008bb768(fVar1,1);
    if ((fVar4 < (float10)param_2) || ((float10)param_3 < fVar4)) {
      pcVar11 = ")\n";
      pcVar8 = ",";
      pcVar9 = " is out of boundary (";
      fVar6 = (float)fVar4;
      pcVar12 = "] = ";
      fVar5 = fVar1;
      fVar7 = param_2;
      fVar10 = param_3;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                               "Interpolated value[");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar5);
      pbVar3 = std::operator<<(pbVar3,pcVar12);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar6);
      pbVar3 = std::operator<<(pbVar3,pcVar9);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
      pbVar3 = std::operator<<(pbVar3,pcVar8);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar10);
      std::operator<<(pbVar3,pcVar11);
      cVar2 = '\0';
    }
  }
  for (fVar1 = *(float *)(in_ECX + 0xc); fVar1 < *(float *)(in_ECX + 0x10);
      fVar1 = (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0xc)) /
              ((float)*(int *)(in_ECX + 8) * param_1) + fVar1) {
    fVar4 = (float10)FUN_008bb768(fVar1,1);
    if ((fVar4 < (float10)param_2) || ((float10)param_3 < fVar4)) {
      pcVar11 = ")\n";
      pcVar8 = ",";
      pcVar9 = " is out of boundary (";
      fVar6 = (float)fVar4;
      pcVar12 = "] = ";
      fVar5 = fVar1;
      fVar7 = param_2;
      fVar10 = param_3;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                               "Non-interpolated value[");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar5);
      pbVar3 = std::operator<<(pbVar3,pcVar12);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar6);
      pbVar3 = std::operator<<(pbVar3,pcVar9);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
      pbVar3 = std::operator<<(pbVar3,pcVar8);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar10);
      std::operator<<(pbVar3,pcVar11);
      cVar2 = '\0';
    }
  }
  if (cVar2 == '\0') {
    pcVar12 = "BOUNDS CHECK : Failed\n";
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref;
  }
  else {
    pcVar12 = ")\n";
    pcVar9 = ",";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                             "All values are within bounds (");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
    pbVar3 = std::operator<<(pbVar3,pcVar9);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_3);
  }
  std::operator<<(pbVar3,pcVar12);
  return cVar2;
}


