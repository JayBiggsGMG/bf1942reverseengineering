/*
 * Program: BF1942_r.exe
 * Function: FUN_00730377
 * Entry: 00730377
 * Naming: address-based
 */


void FUN_00730377(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [40];
  
  FUN_00766c76(param_1);
  if ((*(float *)(in_ECX + 0x24) == 0.0) && (*(float *)(in_ECX + 0x28) == 0.0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"!(m_MinMaxVals[0] == 0.f && m_MinMaxVals[1] == 0.f)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\RendMisc\\SimpleBlockGraphD3D.cpp");
    iVar6 = FUN_006018db(3,local_2c,0x2e,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "MinMax vals not set!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  iVar6 = *(int *)(in_ECX + 4);
  iVar2 = *(int *)(in_ECX + 0x10);
  fVar3 = (float)(iVar2 - *(int *)(in_ECX + 8)) /
          (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x24));
  if (*(short *)(in_ECX + 0x2c) == 0) {
    uVar7 = (uint)(ushort)(*(short *)(in_ECX + 0x20) - 1);
  }
  else {
    uVar7 = (int)*(short *)(in_ECX + 0x2c) / (int)*(short *)(in_ECX + 0x22) - 1;
  }
  fVar5 = 0.0;
  iVar9 = 0;
  iVar8 = *(ushort *)(in_ECX + 0x22) * uVar7 * 2;
  if (0 < (short)*(ushort *)(in_ECX + 0x22)) {
    do {
      pfVar1 = (float *)(*(int *)(in_ECX + 0x30) + (short)iVar8 * 0x14);
      *pfVar1 = (float)iVar6;
      if (*(float *)(in_ECX + 0x24) <= fVar5) {
        if (fVar5 <= *(float *)(in_ECX + 0x28)) {
          fVar4 = (float)iVar2 - (fVar5 - *(float *)(in_ECX + 0x24)) * fVar3;
        }
        else {
          fVar4 = (float)*(int *)(in_ECX + 8);
        }
      }
      else {
        fVar4 = (float)iVar2;
      }
      pfVar1[1] = fVar4;
      pfVar1[2] = 0.1;
      pfVar1[3] = 1.0;
      pfVar1[4] = *(float *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
      fVar5 = fVar5 + *(float *)(param_1 + iVar9 * 4);
      pfVar1 = (float *)(*(int *)(in_ECX + 0x30) + (short)((short)iVar8 + 1) * 0x14);
      iVar8 = iVar8 + 2;
      *pfVar1 = (float)iVar6;
      if (*(float *)(in_ECX + 0x24) <= fVar5) {
        if (fVar5 <= *(float *)(in_ECX + 0x28)) {
          fVar4 = (float)iVar2 - (fVar5 - *(float *)(in_ECX + 0x24)) * fVar3;
        }
        else {
          fVar4 = (float)*(int *)(in_ECX + 8);
        }
      }
      else {
        fVar4 = (float)iVar2;
      }
      pfVar1[1] = fVar4;
      pfVar1[2] = 0.1;
      pfVar1[3] = 1.0;
      pfVar1[4] = *(float *)(*(int *)(in_ECX + 0x14) + iVar9 * 4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(short *)(in_ECX + 0x22));
  }
  return;
}


