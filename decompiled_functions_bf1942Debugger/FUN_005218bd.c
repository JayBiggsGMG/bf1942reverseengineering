/*
 * Program: BF1942_r.exe
 * Function: FUN_005218bd
 * Entry: 005218bd
 * Naming: address-based
 */


void FUN_005218bd(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int iVar2;
  char cVar3;
  
  iVar2 = 4;
  do {
    cVar3 = ']';
    std::operator<<(in_ECX,'[');
    pbVar1 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0046776a();
    std::operator<<(pbVar1,cVar3);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


