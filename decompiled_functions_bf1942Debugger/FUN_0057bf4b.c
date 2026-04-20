/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bf4b
 * Entry: 0057bf4b
 * Naming: address-based
 */


basic_ostream<char,struct_std::char_traits<char>_> * FUN_0057bf4b(void)

{
  bool bVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  float *in_EDX;
  int iVar4;
  float fVar5;
  
  bVar1 = true;
  iVar4 = 0;
  do {
    in_EDX = in_EDX + 1;
    cVar2 = FUN_0057be5d(iVar4);
    if (cVar2 != '\0') {
      if (!bVar1) {
        std::operator<<(in_ECX,'|');
      }
      fVar5 = *in_EDX;
      cVar2 = '/';
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(in_ECX,iVar4);
      pbVar3 = std::operator<<(pbVar3,cVar2);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar5);
      bVar1 = false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x65);
  return in_ECX;
}


