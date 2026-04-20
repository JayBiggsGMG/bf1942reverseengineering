/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0955
 * Entry: 006a0955
 * Naming: address-based
 */


undefined4 FUN_006a0955(void)

{
  float fVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  float *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  float local_30;
  float local_2c;
  float local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [12];
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float *local_8;
  
  if (in_ECX[6] == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_24,0,0,local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    fVar3 = (float)(**(code **)(*DAT_00c549c4 + 0x1c))(2,0x404,6);
    in_ECX[6] = fVar3;
    (**(code **)(*DAT_00c549c4 + 0x18))();
    if (in_ECX[6] == 0.0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"m_vertexBlock");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Engine\\RendMisc\\OverlayTexture.cpp");
      iVar4 = FUN_006018db(3,local_4c,0xc6,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "OverlayTexture: couldn\'t create vertex block");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  (**(code **)(*DAT_00c549c4 + 0x40))(&local_c,&local_28,&local_2c,&local_30);
  if ((((*(char *)((int)in_ECX + 0x21) != '\0') || (*(char *)((int)in_ECX + 0x22) != '\0')) ||
      (local_c != in_ECX[10])) ||
     (((local_28 != in_ECX[0xb] || (local_2c != in_ECX[0xc])) || (local_30 != in_ECX[0xd])))) {
    *(undefined1 *)((int)in_ECX + 0x21) = 0;
    *(undefined1 *)((int)in_ECX + 0x22) = 0;
    in_ECX[0xc] = local_2c;
    fVar3 = (float)((int)local_2c + (int)local_c);
    in_ECX[10] = local_c;
    in_ECX[0xb] = local_28;
    in_ECX[0xd] = local_30;
    if ((int)local_2c + (int)local_c < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar1 = (float)(int)local_c;
    if ((int)local_c < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_c = fVar3 * *in_ECX + (1.0 - *in_ECX) * fVar1;
    local_2c = fVar3 * (in_ECX[2] + *in_ECX) + (1.0 - (in_ECX[2] + *in_ECX)) * fVar1;
    fVar3 = (float)((int)local_28 + (int)local_30);
    if ((int)local_28 + (int)local_30 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar1 = (float)(int)local_28;
    if ((int)local_28 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_28 = fVar3 * in_ECX[1] + (1.0 - in_ECX[1]) * fVar1;
    local_30 = fVar3 * (in_ECX[3] + in_ECX[1]) + (1.0 - (in_ECX[3] + in_ECX[1])) * fVar1;
    cVar2 = (**(code **)(*(int *)in_ECX[6] + 0xc))(&local_8,0,0);
    if (cVar2 == '\0') {
      return 0;
    }
    *local_8 = local_c;
    local_8[1] = local_28;
    local_8[2] = 0.0;
    local_8[3] = 1.0;
    local_8[6] = local_2c;
    local_8[7] = local_28;
    local_8[8] = 0.0;
    local_8[9] = 1.0;
    local_8[0xc] = local_2c;
    local_8[0xd] = local_30;
    local_8[0xe] = 0.0;
    local_8[0xf] = 1.0;
    local_8[0x12] = local_2c;
    local_8[0x13] = local_30;
    local_8[0x14] = 0.0;
    local_8[0x15] = 1.0;
    local_8[0x18] = local_c;
    local_8[0x19] = local_30;
    local_8[0x1a] = 0.0;
    local_8[0x1b] = 1.0;
    local_18 = local_c;
    local_14 = local_28;
    local_8[0x1e] = local_c;
    local_8[0x1f] = local_28;
    local_8[0x20] = 0.0;
    local_8[0x21] = 1.0;
    local_8[4] = 0.0;
    local_8[5] = 0.0;
    local_8[10] = 1.0;
    local_8[0xb] = 0.0;
    local_8[0x10] = 1.0;
    local_8[0x11] = 1.0;
    local_8[0x16] = 1.0;
    local_8[0x17] = 1.0;
    local_8[0x1c] = 0.0;
    local_10 = 0;
    local_8[0x1d] = 1.0;
    local_c = 0.0;
    local_8[0x22] = 0.0;
    local_8[0x23] = 0.0;
    (**(code **)(*(int *)in_ECX[6] + 0x10))(1);
  }
  return 1;
}


