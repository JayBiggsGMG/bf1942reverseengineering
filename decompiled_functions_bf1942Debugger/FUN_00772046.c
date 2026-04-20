/*
 * Program: BF1942_r.exe
 * Function: FUN_00772046
 * Entry: 00772046
 * Naming: address-based
 */


void FUN_00772046(basic_istream<char,struct_std::char_traits<char>_> *param_1)

{
  basic_istream<char,struct_std::char_traits<char>_> *this;
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  ushort *puVar3;
  float *pfVar4;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  this = param_1;
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,(uint *)&param_1);
  while ((param_1 != (basic_istream<char,struct_std::char_traits<char>_> *)0x0 &&
         (bVar1 = std::ios_base::eof((ios_base *)(this + *(int *)(*(int *)this + 4))), !bVar1))) {
    pfVar4 = &local_8;
    puVar3 = (ushort *)&local_c;
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                       (this,(ushort *)&local_10);
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,puVar3);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,pfVar4);
    FUN_00771f95(local_10,local_c,local_8);
    param_1 = param_1 + -1;
  }
  return;
}


