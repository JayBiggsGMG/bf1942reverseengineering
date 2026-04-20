/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbd3f
 * Entry: 008bbd3f
 * Naming: address-based
 */


void FUN_008bbd3f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  int in_ECX;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                  "\nCUSTOMCURVE STATISTICS\n----------------------\n");
  iVar2 = *(int *)(in_ECX + 8);
  pcVar5 = " bytes.\n\n";
  uVar4 = iVar2 * 4 + 0x18;
  pcVar3 = " elements and uses a total of ";
  pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)cout_exref,
                           "Curve has ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar2);
  pbVar1 = std::operator<<(pbVar1,pcVar3);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,uVar4);
  std::operator<<(pbVar1,pcVar5);
  FUN_008bba94(param_1,param_2,param_3);
  FUN_008bbc9b(param_1);
  FUN_008bb89e(param_4);
  return;
}


