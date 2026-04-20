/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb89e
 * Entry: 008bb89e
 * Naming: address-based
 */


void FUN_008bb89e(int param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  DWORD DVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_ECX;
  float10 fVar8;
  float fVar9;
  float fVar10;
  char *pcVar11;
  float fVar12;
  char *pcVar13;
  char *pcVar14;
  int local_18;
  float local_8;
  
  fVar12 = (float)in_ECX[3];
  local_8 = 0.0;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                  "\n\nCOMPARING PERFORMANCE:");
  pcVar13 = " times.\n";
  iVar3 = param_1;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                           "\nEach calculation is run ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar3);
  std::operator<<(pbVar1,pcVar13);
  DVar2 = GetTickCount();
  iVar3 = param_1;
  if (0 < param_1) {
    do {
      iVar3 = iVar3 + -1;
      local_8 = fVar12 + local_8;
    } while (iVar3 != 0);
  }
  DVar4 = GetTickCount();
  iVar3 = DVar4 - DVar2;
  DVar2 = GetTickCount();
  if (0 < param_1) {
    local_18 = param_1;
    do {
      fVar8 = (float10)(*(code *)*in_ECX)(fVar12);
      local_18 = local_18 + -1;
      local_8 = (float)(fVar8 + (float10)local_8);
    } while (local_18 != 0);
  }
  DVar4 = GetTickCount();
  iVar5 = (DVar4 - iVar3) - DVar2;
  pcVar13 = " milliseconds.\n";
  iVar7 = iVar5;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                           "\nOriginal function took ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar7);
  std::operator<<(pbVar1,pcVar13);
  DVar2 = GetTickCount();
  if (0 < param_1) {
    local_18 = param_1;
    do {
      fVar8 = (float10)FUN_008bb768(fVar12,0);
      local_18 = local_18 + -1;
      local_8 = (float)(fVar8 + (float10)local_8);
    } while (local_18 != 0);
  }
  DVar4 = GetTickCount();
  pcVar13 = " milliseconds.\n";
  iVar6 = (DVar4 - iVar3) - DVar2;
  iVar7 = iVar6;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                           "Lookup without interpolation took ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar7);
  std::operator<<(pbVar1,pcVar13);
  DVar2 = GetTickCount();
  if (0 < param_1) {
    do {
      fVar8 = (float10)FUN_008bb768(fVar12,1);
      param_1 = param_1 + -1;
      local_8 = (float)(fVar8 + (float10)local_8);
    } while (param_1 != 0);
  }
  DVar4 = GetTickCount();
  pcVar13 = " milliseconds.\n";
  iVar7 = (DVar4 - iVar3) - DVar2;
  iVar3 = iVar7;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                           "Lookup with interpolation took ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar3);
  std::operator<<(pbVar1,pcVar13);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                  "\nPerfomance ratios are (original / no interpolation / interpolation)");
  fVar10 = (float)iVar5;
  pcVar14 = ")";
  fVar12 = (float)iVar7 / fVar10;
  pcVar11 = " / ";
  fVar10 = (float)iVar6 / fVar10;
  pcVar13 = " / ";
  fVar9 = local_8 * 0.0 + 1.0;
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,"\n(");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar9);
  pbVar1 = std::operator<<(pbVar1,pcVar13);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar10);
  pbVar1 = std::operator<<(pbVar1,pcVar11);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar12);
  std::operator<<(pbVar1,pcVar14);
  return;
}


