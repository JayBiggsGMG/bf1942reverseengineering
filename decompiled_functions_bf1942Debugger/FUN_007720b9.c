/*
 * Program: BF1942_r.exe
 * Function: FUN_007720b9
 * Entry: 007720b9
 * Naming: address-based
 */


void FUN_007720b9(basic_istream<char,struct_std::char_traits<char>_> *param_1)

{
  basic_istream<char,struct_std::char_traits<char>_> *this;
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  float *pfVar3;
  float *pfVar4;
  uint *puVar5;
  float *pfVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined1 local_44 [28];
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  this = param_1;
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,(uint *)&param_1);
  while ((param_1 != (basic_istream<char,struct_std::char_traits<char>_> *)0x0 &&
         (bVar1 = std::ios_base::eof((ios_base *)(this + *(int *)(*(int *)this + 4))), !bVar1))) {
    piVar8 = &local_8;
    pfVar6 = &local_1c;
    pfVar4 = &local_20;
    pfVar3 = &local_24;
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                       (this,(ushort *)&local_28);
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,pfVar3);
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,pfVar4);
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,pfVar6);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,piVar8);
    puVar9 = &local_c;
    puVar7 = &local_10;
    puVar5 = &local_14;
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(this,&local_18);
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,puVar5);
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,puVar7);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,puVar9);
    FUN_00770b04(local_24,local_20,local_1c,local_18,local_14,local_10,local_c,(float)local_8,0);
    FUN_00771f4b(local_28,local_44);
    param_1 = param_1 + -1;
  }
  return;
}


