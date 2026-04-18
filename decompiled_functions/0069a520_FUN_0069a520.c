// Function: FUN_0069a520
// Address: 0069a520


void FUN_0069a520(basic_istream<char,struct_std::char_traits<char>_> *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint *puVar7;
  float *pfVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined2 local_50 [2];
  uint local_4c;
  undefined2 local_48 [2];
  uint local_44;
  int local_40;
  int local_3c [2];
  undefined4 local_34 [2];
  undefined2 local_2c [2];
  float *local_28;
  float local_24 [3];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  float local_10;
  float local_c;
  
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_60);
  while ((local_60 != 0 &&
         (bVar2 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4))), !bVar2)
         )) {
    piVar10 = &local_40;
    pfVar8 = &local_54;
    pfVar5 = &local_58;
    pfVar6 = &local_5c;
    pbVar3 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                       (param_1,(ushort *)local_34);
    pbVar3 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar3,pfVar6);
    pbVar3 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar3,pfVar5);
    pbVar3 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar3,pfVar8);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar3,piVar10);
    puVar11 = &local_44;
    puVar9 = (uint *)local_48;
    puVar7 = &local_4c;
    pbVar3 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
                       (param_1,(uint *)local_50);
    pbVar3 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar3,puVar7);
    pbVar3 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar3,puVar9);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar3,puVar11);
    uVar1 = local_34[0];
    local_10 = (float)local_40;
    local_24[2] = local_54;
    local_24[0] = local_5c;
    local_24[1] = local_58;
    local_14 = local_48[0];
    local_18 = local_50[0];
    local_16 = (undefined2)local_4c;
    local_3c[0] = (local_44 & 0xffff) - (local_4c & 0xffff);
    local_c = (float)local_3c[0];
    local_12 = (undefined2)local_44;
    local_28 = (float *)FUN_0045baf0(0x20);
    local_2c[0] = (undefined2)uVar1;
    if (local_28 == (float *)0x0) {
      local_28 = (float *)0x0;
    }
    else {
      pfVar5 = local_24;
      pfVar8 = local_28;
      for (iVar4 = 7; pfVar8 = pfVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar8 = *pfVar5;
        pfVar5 = pfVar5 + 1;
      }
      *(undefined2 *)local_28 = local_2c[0];
    }
    FUN_00498300(local_3c,local_2c);
    local_60 = local_60 - 1;
  }
  return;
}


