/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004733aa
 * Entry: 00408373
 * Naming: address-based
 */


void thunk_FUN_004733aa(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  char *pcVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined **ppuVar6;
  
  ppuVar6 = &PTR_LAB_00b06220;
  pbVar5 = in_EDX + 0x20;
  pcVar4 = " mod:\'";
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00428eaa();
  pcVar3 = "\' gpm:";
  pbVar2 = std::operator<<(in_ECX,"[ map:\'");
  pbVar2 = std::operator<<(pbVar2,in_EDX);
  pbVar2 = std::operator<<(pbVar2,pcVar3);
  pbVar2 = std::operator<<(pbVar2,pbVar1);
  pbVar2 = std::operator<<(pbVar2,pcVar4);
  pbVar2 = std::operator<<(pbVar2,pbVar5);
  std::operator<<(pbVar2,(char *)ppuVar6);
  return;
}


