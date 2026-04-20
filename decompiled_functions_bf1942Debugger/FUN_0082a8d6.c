/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a8d6
 * Entry: 0082a8d6
 * Naming: address-based
 */


float10 FUN_0082a8d6(undefined4 param_1,int param_2)

{
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *in_ECX;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  float fVar9;
  char *pcVar10;
  float fVar11;
  char *pcVar12;
  float fVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  int local_8;
  
  iVar15 = param_2;
  pfVar1 = (float *)(in_ECX + param_2 + 0x27);
  local_c = *pfVar1;
  local_8 = FUN_0082313e(in_ECX[param_2 + 0x1c]);
  param_2 = 0;
  do {
    cVar2 = (**(code **)(*in_ECX + 0x3c))(param_2);
    if (cVar2 != '\0') {
      pfVar3 = (float *)(local_8 + param_2 * 4);
      *pfVar1 = *pfVar1 * *pfVar3;
      in_ECX[iVar15 + 0x29] = (int)(*pfVar3 * (float)in_ECX[iVar15 + 0x29]);
    }
    param_2 = param_2 + 1;
  } while (param_2 < 0x15);
  iVar4 = in_ECX[iVar15 + 0x1c];
  if (iVar4 == 0) {
    cVar2 = (**(code **)(*in_ECX + 0x2c))(1,iVar15);
    if (cVar2 == '\0') {
      *pfVar1 = *pfVar1 * *(float *)(local_8 + 0x5c);
      fVar13 = *(float *)(local_8 + 0x5c);
      goto LAB_0082a994;
    }
    pfVar3 = (float *)(in_ECX + iVar15 + 0x29);
    *pfVar1 = *pfVar1 * *(float *)(local_8 + 0x58);
    fVar13 = *pfVar3 * *(float *)(local_8 + 0x58);
  }
  else {
    if (iVar4 == 1) {
      *pfVar1 = *(float *)(local_8 + 0x60) * *pfVar1;
      fVar13 = *(float *)(local_8 + 0x60);
    }
    else {
      if (iVar4 != 2) goto LAB_0082a99f;
      *pfVar1 = *pfVar1 * *(float *)(local_8 + 0x68);
      fVar13 = *(float *)(local_8 + 0x68);
    }
LAB_0082a994:
    pfVar3 = (float *)(in_ECX + iVar15 + 0x29);
    fVar13 = fVar13 * *pfVar3;
  }
  *pfVar3 = fVar13;
LAB_0082a99f:
  fVar6 = (float10)FUN_00823792(in_ECX[0x3b]);
  pfVar3 = (float *)(in_ECX + iVar15 + 0x29);
  *pfVar1 = (float)(fVar6 * (float10)*pfVar1);
  fVar6 = (float10)FUN_00823792(in_ECX[0x3b]);
  fVar13 = *pfVar3;
  *pfVar3 = (float)(fVar6 * (float10)fVar13);
  *pfVar1 = (float)in_ECX[0x71] + *pfVar1;
  *pfVar3 = (float)(fVar6 * (float10)fVar13 + (float10)(float)in_ECX[0x71]);
  iVar4 = FUN_007ff5c1();
  if (*(char *)(iVar4 + 0x24) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategicEntity\\AIStrategicArea.cpp");
    iVar4 = FUN_006018db(0,local_28,0x398,local_44);
    fVar13 = *pfVar3;
    pcVar16 = ".";
    pcVar14 = " for side ";
    pcVar12 = " and static temperature ";
    fVar11 = *pfVar1;
    pcVar10 = " got temperature ";
    pcVar8 = " started on ";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50);
    fVar9 = local_c;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Strategic area ");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar9);
    pbVar5 = std::operator<<(pbVar5,pcVar10);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
    pbVar5 = std::operator<<(pbVar5,pcVar12);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar13);
    pbVar5 = std::operator<<(pbVar5,pcVar14);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar15);
    std::operator<<(pbVar5,pcVar16);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  return (float10)*pfVar1;
}


