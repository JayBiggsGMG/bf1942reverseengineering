/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0f9e
 * Entry: 006a0f9e
 * Naming: address-based
 */


void FUN_006a0f9e(float param_1)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  float fVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  local_c = *(int *)(in_ECX + 8);
  local_8 = *(int *)(in_ECX + 0x14);
  local_10 = local_8 - *(int *)(in_ECX + 0xc);
  sVar3 = *(short *)(in_ECX + 0x42);
  fVar5 = *(float *)(in_ECX + 0x48);
  fVar2 = *(float *)(in_ECX + 0x44);
  if (sVar3 == 0) {
    sVar3 = *(short *)(in_ECX + 0x2c);
  }
  pfVar1 = (float *)(*(int *)(in_ECX + 0x50) + (short)(sVar3 + -1) * 0x14);
  *pfVar1 = (float)local_c;
  pfVar1[1] = (float)local_8 -
              (param_1 - *(float *)(in_ECX + 0x44)) * ((float)local_10 / (fVar5 - fVar2));
  pfVar1[2] = 0.1;
  pfVar1[3] = 1.0;
  if (*(char *)(in_ECX + 0x40) != '\0') {
    if (*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x20) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"m_ColValley.m_data+m_ColPeak.m_data");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
      iVar4 = FUN_006018db(3,local_2c,0x78,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "No valley/peak colors defined!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    if ((*(float *)(in_ECX + 0x30) == 0.0) && (*(float *)(in_ECX + 0x34) == 0.0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"m_Threshold[TLow] != 0 || m_Threshold[THigh] != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
      iVar4 = FUN_006018db(3,local_48,0x79,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "No thresholds defined!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    if (param_1 < *(float *)(in_ECX + 0x30)) {
      fVar5 = *(float *)(in_ECX + 0x1c);
      goto LAB_006a1124;
    }
    if (*(float *)(in_ECX + 0x34) < param_1) {
      fVar5 = *(float *)(in_ECX + 0x20);
      goto LAB_006a1124;
    }
  }
  fVar5 = *(float *)(in_ECX + 0x18);
LAB_006a1124:
  pfVar1[4] = fVar5;
  return;
}


