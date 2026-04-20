/*
 * Program: BF1942_r.exe
 * Function: FUN_0059b8eb
 * Entry: 0059b8eb
 * Naming: address-based
 */


void FUN_0059b8eb(void)

{
  bool bVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int iVar4;
  undefined1 local_10 [16];
  
  bVar1 = true;
  iVar4 = 0;
  do {
    cVar2 = FUN_0059b957(iVar4);
    if (cVar2 != '\0') {
      if (!bVar1) {
        std::operator<<(in_ECX,'|');
      }
      FUN_0059b99f(local_10,iVar4);
      cVar2 = '/';
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,iVar4);
      std::operator<<(pbVar3,cVar2);
      thunk_FUN_0046776a();
      bVar1 = false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x65);
  return;
}


