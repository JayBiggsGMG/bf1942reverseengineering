/*
 * Program: BF1942_r.exe
 * Function: FUN_00637e05
 * Entry: 00637e05
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00637e05(int param_1,int param_2,int param_3,int *param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  float *pfVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  void *pvVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  undefined1 auStack_101a4 [65728];
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  undefined4 *local_84;
  undefined4 *local_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  ushort *local_c;
  uint local_8;
  
  iVar5 = param_2;
  this = local_60;
  local_8 = 0x637e14;
  puVar13 = (undefined4 *)(param_2 + 0x24);
  local_80 = puVar13;
  local_18 = (**(code **)(*(int *)*puVar13 + 0x28))();
  local_84 = (undefined4 *)(iVar5 + 0x94);
  param_2 = 0;
  cVar4 = (**(code **)(*(int *)*local_84 + 0xc))(&param_1,0,0);
  if (cVar4 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_7c,"Engine\\GeomBase\\AnimatedMesh.cpp");
    iVar5 = FUN_006018db(0,local_7c,0x36f,this);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "failed to lock skinned vblock in anim mesh!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  }
  else {
    cVar4 = (**(code **)(*(int *)*puVar13 + 0xc))(&param_2,0,0);
    if (cVar4 != '\0') {
      FUN_00636ad0();
      iVar10 = param_3;
      local_8 = 0;
      for (iVar5 = *(int *)(param_3 + 4); iVar5 != *(int *)(iVar10 + 8); iVar5 = iVar5 + 0x1c) {
        FUN_00636a97(local_8,iVar5);
        local_8 = local_8 + 1;
      }
      if (local_18 != 0) {
        local_10 = 0;
        iVar5 = 0;
        local_20 = 3;
        do {
          iVar6 = FUN_00634deb(local_10 + param_2,0x38d1b717);
          if (iVar6 == -1) {
            local_d8 = 0x3f800000;
            puVar13 = (undefined4 *)(iVar5 + 0xc + param_1);
            local_d4 = 0;
            local_d0 = 0;
            *puVar13 = 0x3f800000;
            puVar13[1] = 0;
            puVar13[2] = 0;
            *(undefined4 *)(iVar5 + 0x24 + param_1) = 0;
            if (param_6 != 0) {
              local_c0 = 0;
              local_bc = 0;
              local_b8 = 0;
              iVar10 = iVar5;
              uVar12 = param_6;
              do {
                puVar13 = (undefined4 *)(iVar10 + 0x28 + param_1);
                *puVar13 = 0;
                puVar13[1] = 0;
                iVar10 = iVar10 + 0xc;
                uVar12 = uVar12 - 1;
                puVar13[2] = 0;
              } while (uVar12 != 0);
            }
            puVar13 = (undefined4 *)(local_10 + param_2);
            puVar3 = (undefined4 *)(iVar5 + 0x28 + param_1);
            *puVar3 = *puVar13;
            puVar3[1] = puVar13[1];
            puVar3[2] = puVar13[2];
            *(undefined4 *)(iVar5 + param_1) = *(undefined4 *)(local_10 + 0x18 + param_2);
            *(undefined4 *)(iVar5 + 4 + param_1) = *(undefined4 *)(local_10 + 0x1c + param_2);
            puVar13 = (undefined4 *)(local_10 + 0xc + param_2);
            local_e4 = *puVar13;
            uStack_e0 = puVar13[1];
            uStack_dc = puVar13[2];
            FUN_00576dd8(&local_e4);
            FUN_00576dd8(&local_e4);
            puVar13 = (undefined4 *)(iVar5 + 0x18 + param_1);
            *puVar13 = local_e4;
            puVar13[1] = uStack_e0;
            puVar13[2] = uStack_dc;
            pfVar9 = (float *)(local_10 + param_2);
            local_9c = *pfVar9;
            fStack_98 = pfVar9[1];
            fStack_94 = pfVar9[2];
            FUN_00576dd8(&local_9c);
            FUN_00576dd8(&local_9c);
            pfVar9 = &local_9c;
          }
          else {
            local_a8 = 0;
            local_a4 = 0;
            local_a0 = 0;
            local_38 = iVar6 * 0x1c + *(int *)(iVar10 + 4);
            *param_4 = *param_4 + 1;
            puVar13 = (undefined4 *)(iVar5 + 0xc + param_1);
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[2] = 0;
            *(undefined4 *)(iVar5 + 0x24 + param_1) = 0;
            if (param_6 != 0) {
              local_b4 = 0;
              local_b0 = 0;
              local_ac = 0;
              iVar10 = iVar5;
              uVar12 = param_6;
              do {
                puVar13 = (undefined4 *)(iVar10 + 0x28 + param_1);
                *puVar13 = 0;
                puVar13[1] = 0;
                iVar10 = iVar10 + 0xc;
                uVar12 = uVar12 - 1;
                puVar13[2] = 0;
              } while (uVar12 != 0);
            }
            local_30 = 0.0;
            local_14 = 0;
            local_2c = 0.0;
            local_28 = 0.0;
            iVar10 = FUN_0063137b();
            if (iVar10 != 0) {
              local_24 = 0;
              local_8 = 0;
              local_1c = iVar5;
              do {
                iVar10 = local_34;
                if (param_6 <= local_14) break;
                local_c = (ushort *)(*(int *)(local_38 + 0x10) + local_8);
                puVar13 = (undefined4 *)(local_1c + 0x28 + param_1);
                *puVar13 = *(undefined4 *)(local_c + 3);
                puVar13[1] = *(undefined4 *)(local_c + 5);
                puVar13[2] = *(undefined4 *)(local_c + 7);
                puVar7 = local_c;
                if (*(int *)(*(int *)(local_34 + 0x298) + 0x50) == 1) {
                  local_44 = 0.0;
                  local_40 = 0.0;
                  local_3c = 0.0;
                  thunk_FUN_0046e39e(local_c + 3,&local_44);
                  fVar2 = *(float *)(local_c + 1);
                  local_c8 = local_40 * fVar2;
                  local_c4 = local_3c * fVar2;
                  local_30 = local_44 * fVar2 + local_30;
                  local_2c = local_c8 + local_2c;
                  local_28 = local_c4 + local_28;
                  puVar7 = local_c;
                }
                if (local_8 < 0x36) {
                  *(undefined4 *)(param_1 + (local_20 + local_14) * 4) = *(undefined4 *)(puVar7 + 1)
                  ;
                }
                local_c = (ushort *)0x0;
                puVar1 = (uint *)(iVar10 + 0x704 + param_5 * 4);
                if (*puVar1 != 0) {
                  puVar11 = (uint *)(param_5 * 0x70 + 0x2a4 + iVar10);
                  do {
                    if (*puVar11 == (uint)*puVar7) break;
                    local_c = (ushort *)((int)local_c + 1);
                    puVar11 = puVar11 + 1;
                  } while (local_c < *puVar1);
                }
                if (local_c == (ushort *)*puVar1) {
                  *(uint *)(iVar10 + 0x2a4 + (param_5 * 0x1c + *puVar1) * 4) = (uint)*puVar7;
                  *puVar1 = *puVar1 + 1;
                }
                puVar11 = (uint *)(iVar5 + 0x24 + param_1);
                *puVar11 = *puVar11 | (int)local_c * 3 + 3 << ((byte)local_24 & 0x1f);
                if (0x1c < *puVar1) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_7c,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (this,"Engine\\GeomBase\\AnimatedMesh.cpp");
                  iVar6 = FUN_006018db(4,this,0x3bb,local_7c);
                  iVar17 = 0x1c;
                  pcVar16 = " is not supported in vertex shader! max is = ";
                  pvVar14 = (void *)(iVar10 + 0x704);
                  pcVar15 = " :";
                  uVar12 = param_5;
                  pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (iVar6 + 0x40),"lod = ");
                  pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar8,uVar12);
                  pbVar8 = std::operator<<(pbVar8,pcVar15);
                  pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar8,pvVar14);
                  pbVar8 = std::operator<<(pbVar8,pcVar16);
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar17)
                  ;
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (this);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_7c);
                }
                local_14 = local_14 + 1;
                local_8 = local_8 + 0x12;
                local_1c = local_1c + 0xc;
                local_24 = local_24 + 8;
                uVar12 = FUN_0063137b();
              } while (local_14 < uVar12);
            }
            pfVar9 = (float *)(param_2 + local_10);
            local_90 = pfVar9[3];
            fStack_8c = pfVar9[4];
            fStack_88 = pfVar9[5];
            if (*(int *)(*(int *)(local_34 + 0x298) + 0x50) == 1) {
              FUN_00576dd8(&local_90);
              FUN_00576dd8(&local_90);
            }
            else {
              local_30 = *pfVar9;
              local_2c = pfVar9[1];
              local_28 = pfVar9[2];
            }
            pfVar9 = (float *)(iVar5 + 0x18 + param_1);
            *pfVar9 = local_90;
            pfVar9[1] = fStack_8c;
            pfVar9[2] = fStack_88;
            *(undefined4 *)(iVar5 + param_1) = *(undefined4 *)(local_10 + 0x18 + param_2);
            *(undefined4 *)(iVar5 + 4 + param_1) = *(undefined4 *)(local_10 + 0x1c + param_2);
            pfVar9 = &local_30;
          }
          FUN_005ae7be(pfVar9);
          local_20 = local_20 + 0x10;
          local_10 = local_10 + 0x20;
          iVar5 = iVar5 + 0x40;
          local_18 = local_18 + -1;
          iVar10 = param_3;
        } while (local_18 != 0);
        local_18 = 0;
        puVar13 = local_80;
      }
      cVar4 = (**(code **)(*(int *)*puVar13 + 0x10))(1);
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (this,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar5 = FUN_006018db(0,this,0x3f4,local_7c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Failed to unlock skinned vblock in anim mesh.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      }
      puVar3 = local_84;
      cVar4 = (**(code **)(*(int *)*local_84 + 0x10))(1);
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (this,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar5 = FUN_006018db(0,this,0x3f9,local_7c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Failed to unlock skinned vblock in anim mesh.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      }
      FUN_006316ba();
      puVar3 = (undefined4 *)*puVar3;
      *puVar13 = puVar3;
      (**(code **)*puVar3)();
      FUN_006316ba();
      thunk_FUN_00417ee8(auStack_101a4,0x10,0x1000,&LAB_00636459);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (this,"Engine\\GeomBase\\AnimatedMesh.cpp");
    iVar5 = FUN_006018db(0,this,0x375,local_7c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "failed to lock skinned vblock in anim mesh!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    this = local_7c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


