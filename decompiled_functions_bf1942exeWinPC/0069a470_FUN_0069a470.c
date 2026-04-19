// Function: FUN_0069a470
// Address: 0069a470


void FUN_0069a470(basic_istream<char,struct_std::char_traits<char>_> *param_1)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  ushort *puVar3;
  float *pfVar4;
  ushort local_2c [2];
  ushort local_28 [2];
  uint local_24 [2];
  float local_1c;
  undefined1 local_18 [4];
  float local_14;
  undefined1 local_10 [12];
  
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,local_24);
  while ((local_24[0] != 0 &&
         (bVar1 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4))), !bVar1)
         )) {
    pfVar4 = &local_1c;
    puVar3 = local_28;
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,local_2c);
    pbVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,puVar3);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar2,pfVar4);
    local_14 = local_1c;
    FUN_00547180(local_10,local_18);
    local_24[0] = local_24[0] - 1;
  }
  return;
}


