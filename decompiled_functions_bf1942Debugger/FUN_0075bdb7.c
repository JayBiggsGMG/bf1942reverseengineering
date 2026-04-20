/*
 * Program: BF1942_r.exe
 * Function: FUN_0075bdb7
 * Entry: 0075bdb7
 * Naming: address-based
 */


void FUN_0075bdb7(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  float *pfVar8;
  short sVar9;
  short sVar10;
  float *in_ECX;
  int iVar11;
  undefined4 uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  int local_8;
  
  local_38 = in_ECX[0x21];
  local_34 = in_ECX[0x22];
  local_3c = in_ECX[0x23];
  local_c = (float)(DAT_00bfe838 + -1);
  local_30 = (float)(int)local_c * DAT_00d07684 * 0.5;
  cVar5 = (**(code **)(*(int *)in_ECX[5] + 0xc))(&local_14,0,0);
  if (cVar5 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_6c,"Engine\\GeomRoamTerrain\\Water.cpp");
    iVar6 = FUN_006018db(0,local_6c,0x147,local_88);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_a4,"Failed to lock indexblock");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    pbVar7 = local_88;
  }
  else {
    cVar5 = (**(code **)(*(int *)in_ECX[3] + 0xc))(&local_1c,0,(int)in_ECX[0x13] * 0x144);
    if (cVar5 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_88,"Engine\\GeomRoamTerrain\\Water.cpp");
      uVar12 = 0x14d;
    }
    else {
      cVar5 = (**(code **)(*(int *)in_ECX[4] + 0xc))(&local_18,0,(int)in_ECX[0x13] * 0x120);
      if (cVar5 != '\0') {
        local_2c = 0;
        if (0 < (int)in_ECX[0x12]) {
          local_20 = 0;
          do {
            local_28 = (int)in_ECX[0x14] + local_20;
            local_10 = 0;
            local_44 = in_ECX[0xb];
            local_4c = (float)(*(int *)(local_28 + 0x26c) * (DAT_00bfe838 + -1)) * DAT_00d07684;
            iVar11 = (int)local_44 * 0x24;
            iVar6 = (int)local_44 << 5;
            local_40 = (float)(*(int *)(local_28 + 0x270) * (DAT_00bfe838 + -1)) * DAT_00d07684;
            do {
              local_8 = 0;
              local_c = (float)local_10 * local_30 + local_40;
              local_48 = local_38 * local_c;
              local_50 = local_34 * local_c;
              local_24 = local_c * local_3c;
              do {
                pfVar8 = (float *)(local_1c + iVar11);
                fVar4 = (float)local_8 * local_30 + local_4c;
                fVar1 = in_ECX[0xf];
                *pfVar8 = fVar4;
                pfVar8[1] = fVar1;
                pfVar8[2] = local_c;
                pfVar8 = (float *)(iVar11 + 0x10 + local_1c);
                fVar2 = in_ECX[0x16];
                *pfVar8 = fVar4 * local_38 + in_ECX[0x15];
                pfVar8[1] = local_48 + fVar2;
                fVar2 = in_ECX[2];
                pfVar8 = (float *)(iVar11 + 0x18 + local_1c);
                fVar3 = in_ECX[1];
                *pfVar8 = *in_ECX - fVar4;
                pfVar8[1] = fVar3 - fVar1;
                pfVar8[2] = fVar2 - local_c;
                pfVar8 = (float *)(local_18 + iVar6);
                *pfVar8 = fVar4;
                pfVar8[1] = fVar1;
                pfVar8[2] = local_c;
                pfVar8 = (float *)(iVar6 + 0x10 + local_18);
                fVar1 = in_ECX[0x1a];
                *pfVar8 = fVar4 * local_34 + in_ECX[0x19];
                pfVar8[1] = local_50 + fVar1;
                pfVar8 = (float *)(iVar6 + 0x18 + local_18);
                fVar1 = in_ECX[0x1e];
                *pfVar8 = fVar4 * local_3c + in_ECX[0x1d];
                pfVar8[1] = local_24 + fVar1;
                thunk_FUN_004273e3((*in_ECX - fVar4) * (*in_ECX - fVar4) +
                                   (in_ECX[2] - local_c) * (in_ECX[2] - local_c));
                *(undefined4 *)(iVar11 + 0xc + local_1c) = 0xffffffff;
                *(undefined4 *)(iVar6 + 0xc + local_18) = 0xffffffff;
                local_8 = local_8 + 1;
                iVar11 = iVar11 + 0x24;
                iVar6 = iVar6 + 0x20;
              } while (local_8 < 3);
              local_10 = local_10 + 1;
            } while (local_10 < 3);
            fVar1 = in_ECX[0xc];
            in_ECX[0xb] = (float)((int)in_ECX[0xb] + 9);
            *(float *)(local_28 + 0x268) = fVar1;
            iVar6 = 0;
            local_10 = (int)fVar1 * 2 + 10;
            do {
              local_8 = 0;
              local_28 = (int)local_44 + iVar6 * 3;
              local_24 = (float)(iVar6 * 3 + (int)local_44 + 3);
              iVar11 = local_10 + 0x18;
              do {
                sVar9 = (short)local_28 + (short)local_8;
                *(short *)(local_10 + -6 + local_14) = sVar9;
                sVar9 = sVar9 + 1;
                *(short *)(local_10 + -8 + local_14) = sVar9;
                sVar10 = SUB42(local_24,0) + (short)local_8;
                *(short *)(local_10 + -10 + local_14) = sVar10;
                *(short *)(local_10 + local_14) = sVar10;
                *(short *)(local_10 + -2 + local_14) = sVar9;
                *(short *)(local_10 + -4 + local_14) = sVar10 + 1;
                in_ECX[0xc] = (float)((int)in_ECX[0xc] + 6);
                local_10 = local_10 + 0xc;
                local_8 = local_8 + 1;
              } while (local_8 < 2);
              iVar6 = iVar6 + 1;
              local_10 = iVar11;
            } while (iVar6 < 2);
            local_2c = local_2c + 1;
            local_20 = local_20 + 0x274;
          } while (local_2c < (int)in_ECX[0x12]);
        }
        (**(code **)(*(int *)in_ECX[3] + 0x10))(1);
        (**(code **)(*(int *)in_ECX[5] + 0x10))();
        (**(code **)(*(int *)in_ECX[4] + 0x10))(1);
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_88,"Engine\\GeomRoamTerrain\\Water.cpp");
      uVar12 = 0x152;
    }
    iVar6 = FUN_006018db(0,local_88,uVar12,local_6c);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_a4,"Failed to lock vertex block");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    pbVar7 = local_6c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
  return;
}


