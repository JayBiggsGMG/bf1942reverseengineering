// Function: FUN_00509660
// Address: 00509660


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00509660(basic_ostream<char,struct_std::char_traits<char>_> *param_1,float *param_2)

{
  bool bVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  float *pfVar4;
  char cVar5;
  float fVar6;
  
  bVar1 = true;
  iVar3 = 0;
  pfVar4 = param_2;
  do {
    pfVar4 = pfVar4 + 1;
    if (((uint)param_2[(iVar3 >> 5) + 0x66] & 1 << ((byte)iVar3 & 0x1f)) != 0) {
      if (!bVar1) {
        std::operator<<(param_1,'|');
      }
      fVar6 = *pfVar4;
      cVar5 = '/';
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(param_1,iVar3);
      pbVar2 = std::operator<<(pbVar2,cVar5);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar6);
      bVar1 = false;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x65);
  return param_1;
}


