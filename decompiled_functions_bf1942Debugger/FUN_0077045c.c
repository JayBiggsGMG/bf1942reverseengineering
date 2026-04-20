/*
 * Program: BF1942_r.exe
 * Function: FUN_0077045c
 * Entry: 0077045c
 * Naming: address-based
 */


bool FUN_0077045c(int param_1,uint param_2,int param_3,int param_4,float param_5,float param_6)

{
  ushort uVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  char *pcVar14;
  float fVar15;
  char *pcVar16;
  char *pcVar17;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    bVar12 = false;
  }
  else if (*(int *)(in_ECX + 0x24) == param_1) {
    bVar12 = true;
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    local_1c = FUN_0076e68d(&local_30);
    if ((local_1c != 0) && (local_44 = FUN_0076e69c(&local_40), local_44 != 0)) {
      uVar10 = *(uint *)(in_ECX + 0x28) & param_2;
      uVar7 = *(uint *)(in_ECX + 0x2c) & param_2;
      local_38 = (float)(int)((*(uint *)(in_ECX + 0x28) - uVar10) * 0x10);
      local_34 = (float)(int)((*(uint *)(in_ECX + 0x2c) - uVar7) * 0x10);
      local_48 = uVar10;
      if (*(int *)(*(int *)(in_ECX + 0x14) + 0xc) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_80,"Engine\\GeomPatchTerrain\\PatchCellCache.cpp");
        iVar4 = FUN_006018db(4,local_80,0x127,local_64);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "vertexBlock not created");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      }
      local_10 = 999999.0;
      local_c = 999999.0;
      param_2 = 0;
      local_8 = -999999.0;
      local_18 = -999999.0;
      if (local_1c != 0) {
        local_28 = uVar7 * 0x10;
        do {
          uVar1 = *(ushort *)(local_30 + param_2 * 2);
          iVar4 = (uint)(uVar1 >> 8) + uVar10 * 0x10;
          fVar13 = (float)iVar4;
          if (iVar4 < 0) {
            fVar13 = fVar13 + 4.2949673e+09;
          }
          local_14 = (float)((uVar1 & 0xff) + local_28);
          fVar13 = (fVar13 + local_38) * param_6;
          fVar15 = (float)(int)local_14;
          if ((int)local_14 < 0) {
            fVar15 = fVar15 + 4.2949673e+09;
          }
          local_20 = (fVar15 + local_34) * param_6;
          if (fVar13 < local_10) {
            local_10 = fVar13;
          }
          if (local_20 < local_c) {
            local_c = local_20;
          }
          if (local_8 < fVar13) {
            local_8 = fVar13;
          }
          if (local_18 < local_20) {
            local_18 = local_20;
          }
          param_2 = param_2 + 1;
        } while (param_2 < local_1c);
      }
      if (local_8 * local_10 < 0.0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"Engine\\GeomPatchTerrain\\PatchCellCache.cpp");
        iVar4 = FUN_006018db(4,local_64,0x13f,local_80);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "algorithm error, must fix!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      }
      local_20 = local_10;
      if (local_10 < 0.0) {
        local_20 = local_8;
      }
      local_2c = local_c;
      if (local_c < 0.0) {
        local_2c = local_18;
      }
      cVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0xc) + 0xc))
                        (&local_24,*(int *)(in_ECX + 0x18) * 0x1c,local_1c * 0x1c);
      if ((cVar3 != '\0') && (param_2 = 0, local_1c != 0)) {
        local_18 = (float)(uVar10 << 4);
        local_28 = uVar7 << 4;
        local_10 = 0.0;
        do {
          uVar1 = *(ushort *)(local_30 + param_2 * 2);
          iVar11 = (uVar1 & 0xff) + local_28;
          iVar8 = (uint)(uVar1 >> 8) + (int)local_18;
          iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(iVar8,iVar11);
          pfVar5 = (float *)(local_24 + (int)local_10);
          fVar13 = (float)iVar8;
          if (iVar8 < 0) {
            fVar13 = fVar13 + 4.2949673e+09;
          }
          *pfVar5 = fVar13 + local_38;
          pfVar5[1] = (float)iVar4;
          fVar15 = (float)iVar11;
          if (iVar11 < 0) {
            fVar15 = fVar15 + 4.2949673e+09;
          }
          pfVar5[2] = fVar15 + local_34;
          fVar2 = (float)(iVar8 - param_3);
          pfVar5 = (float *)((int)local_10 + 0xc + local_24);
          if (iVar8 - param_3 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          *pfVar5 = fVar2 * param_5;
          fVar2 = (float)(iVar11 - param_4);
          if (iVar11 - param_4 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          pfVar5[1] = fVar2 * param_5;
          local_14 = (fVar13 + local_38) * param_6;
          local_c = local_14 - local_20;
          local_8 = (fVar15 + local_34) * param_6 - local_2c;
          if ((local_c < -40.0) || (pcVar9 = operator<<_exref, 40.0 < local_c)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_80,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_64,"Engine\\GeomPatchTerrain\\PatchCellCache.cpp");
            iVar4 = FUN_006018db(4,local_64,0x15d,local_80);
            pcVar9 = operator<<_exref;
            iVar8 = 0x10;
            pcVar17 = " CELL_SIZE:";
            pcVar16 = " xCellWrap:";
            pcVar14 = " f1Before:";
            fVar13 = local_c;
            fVar15 = local_14;
            uVar7 = local_48;
            pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar4 + 0x40),"f1 value:");
            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar6,fVar13);
            pbVar6 = std::operator<<(pbVar6,pcVar14);
            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar6,fVar15);
            pbVar6 = std::operator<<(pbVar6,pcVar16);
            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar6,uVar7);
            pbVar6 = std::operator<<(pbVar6,pcVar17);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar8);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
          }
          if ((local_8 < -40.0) || (40.0 < local_8)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_9c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_b8,"Engine\\GeomPatchTerrain\\PatchCellCache.cpp");
            iVar4 = FUN_006018db(4,local_b8,0x161,local_9c);
            fVar13 = local_8;
            pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                     (*pcVar9)(iVar4 + 0x40,"f2 value:");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar13);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
          }
          param_2 = param_2 + 1;
          fVar13 = (float)((int)local_10 + 0x1c);
          pfVar5 = (float *)((int)local_10 + 0x14 + local_24);
          *pfVar5 = local_c;
          pfVar5[1] = local_8;
          local_10 = fVar13;
        } while (param_2 < local_1c);
      }
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0xc) + 0x10))(1);
      if (*(int *)(*(int *)(in_ECX + 0x14) + 0x10) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_9c,"Engine\\GeomPatchTerrain\\PatchCellCache.cpp");
        iVar4 = FUN_006018db(4,local_9c,0x16c,local_b8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "indexBlock not created");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
      }
      uVar7 = local_44;
      cVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x10) + 0xc))
                        (&local_3c,*(int *)(in_ECX + 0x1c) << 1,local_44 * 2);
      if ((cVar3 != '\0') && (uVar10 = 0, uVar7 != 0)) {
        do {
          *(short *)(local_3c + uVar10 * 2) =
               *(short *)(local_40 + uVar10 * 2) + *(short *)(in_ECX + 0x18);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar7);
      }
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x10) + 0x10))();
      *(uint *)(in_ECX + 0x20) = uVar7 / 3;
      *(int *)(in_ECX + 0x24) = param_1;
    }
    bVar12 = *(int *)(in_ECX + 0x24) != 0;
  }
  return bVar12;
}


