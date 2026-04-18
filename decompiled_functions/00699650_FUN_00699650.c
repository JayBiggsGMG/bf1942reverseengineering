// Function: FUN_00699650
// Address: 00699650


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00699650(float param_1,int param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6,float param_7)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  float fVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float unaff_EDI;
  uint uVar16;
  int unaff_retaddr;
  float fVar17;
  char *pcVar18;
  float fVar19;
  char *pcVar20;
  char *pcVar21;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  uint local_224;
  float local_220;
  float local_21c;
  int local_20c;
  int local_208;
  float local_204;
  uint local_200;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1fc [4];
  undefined1 local_1f8 [4];
  int local_1f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [400];
  undefined4 uStack_18;
  
  if (*(int *)((int)param_1 + 0x14) == 0) {
    return 0;
  }
  if (*(int *)((int)param_1 + 0x24) == param_2) {
    return CONCAT31((int3)((uint)*(int *)((int)param_1 + 0x24) >> 8),1);
  }
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  local_204 = param_1;
  fVar6 = (float)FUN_00698b50(&local_208);
  if ((fVar6 != 0.0) && (local_1f4 = FUN_00698b60(local_1f8), local_1f4 != 0)) {
    uVar12 = *(uint *)((int)param_1 + 0x28) & (uint)param_3;
    uVar16 = *(uint *)((int)param_1 + 0x2c) & (uint)param_3;
    fVar2 = (float)(int)((*(uint *)((int)param_1 + 0x28) - uVar12) * 0x10);
    local_220 = (float)((*(uint *)((int)param_1 + 0x2c) - uVar16) * 0x10);
    fVar3 = (float)(int)local_220;
    local_200 = uVar12;
    if (*(int *)(*(int *)((int)param_1 + 0x14) + 0xc) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4,"");
      iVar7 = FUN_005821a0(4,local_1d4,0,local_1f0);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                      "vertexBlock not created");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
    }
    local_238 = _DAT_0091c7c0;
    local_228 = 999999.0;
    local_230 = -999999.0;
    local_22c = -999999.0;
    local_21c = 0.0;
    if (3 < (int)fVar6) {
      iVar7 = uVar12 * 0x10;
      iVar14 = uVar16 * 0x10;
      local_220 = 4.2039e-45;
      puVar11 = (ushort *)(local_208 + 4);
      do {
        iVar13 = (uint)(puVar11[-2] >> 8) + iVar7;
        fVar10 = (float)iVar13;
        if (iVar13 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        iVar13 = (puVar11[-2] & 0xff) + iVar14;
        fVar10 = (fVar10 + fVar2) * param_7;
        fVar17 = (float)iVar13;
        if (iVar13 < 0) {
          fVar17 = fVar17 + _DAT_008c40a0;
        }
        fVar17 = (fVar17 + fVar3) * param_7;
        if (fVar10 < local_228) {
          local_228 = fVar10;
        }
        if (fVar17 < local_238) {
          local_238 = fVar17;
        }
        if (local_230 < fVar10) {
          local_230 = fVar10;
        }
        if (local_22c < fVar17) {
          local_22c = fVar17;
        }
        iVar13 = (uint)(puVar11[-1] >> 8) + iVar7;
        fVar10 = (float)iVar13;
        if (iVar13 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        iVar13 = (puVar11[-1] & 0xff) + iVar14;
        fVar10 = (fVar10 + fVar2) * param_7;
        fVar17 = (float)iVar13;
        if (iVar13 < 0) {
          fVar17 = fVar17 + _DAT_008c40a0;
        }
        fVar17 = (fVar17 + fVar3) * param_7;
        if (fVar10 < local_228) {
          local_228 = fVar10;
        }
        if (fVar17 < local_238) {
          local_238 = fVar17;
        }
        if (local_230 < fVar10) {
          local_230 = fVar10;
        }
        if (local_22c < fVar17) {
          local_22c = fVar17;
        }
        iVar13 = (uint)(*puVar11 >> 8) + iVar7;
        fVar10 = (float)iVar13;
        if (iVar13 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        iVar13 = (*puVar11 & 0xff) + iVar14;
        fVar10 = (fVar10 + fVar2) * param_7;
        fVar17 = (float)iVar13;
        if (iVar13 < 0) {
          fVar17 = fVar17 + _DAT_008c40a0;
        }
        fVar17 = (fVar17 + fVar3) * param_7;
        if (fVar10 < local_228) {
          local_228 = fVar10;
        }
        if (fVar17 < local_238) {
          local_238 = fVar17;
        }
        if (local_230 < fVar10) {
          local_230 = fVar10;
        }
        if (local_22c < fVar17) {
          local_22c = fVar17;
        }
        iVar13 = (uint)(puVar11[1] >> 8) + iVar7;
        fVar10 = (float)iVar13;
        if (iVar13 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        local_224 = (puVar11[1] & 0xff) + iVar14;
        local_234 = (fVar10 + fVar2) * param_7;
        fVar10 = (float)(int)local_224;
        if ((int)local_224 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        fVar10 = (fVar10 + fVar3) * param_7;
        if (local_234 < local_228) {
          local_228 = local_234;
        }
        if (fVar10 < local_238) {
          local_238 = fVar10;
        }
        if (local_230 < local_234) {
          local_230 = local_234;
        }
        if (local_22c < fVar10) {
          local_22c = fVar10;
        }
        local_21c = (float)((int)local_21c + 4);
        local_220 = (float)((int)local_220 + 4);
        puVar11 = puVar11 + 4;
        uVar12 = local_200;
        param_1 = local_204;
      } while ((uint)local_220 < (uint)fVar6);
    }
    if ((uint)local_21c < (uint)fVar6) {
      local_220 = (float)(uVar16 * 0x10);
      do {
        uVar1 = *(ushort *)(local_208 + (int)local_21c * 2);
        iVar7 = (uint)(uVar1 >> 8) + uVar12 * 0x10;
        fVar10 = (float)iVar7;
        if (iVar7 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        local_224 = (uVar1 & 0xff) + (int)local_220;
        local_234 = (fVar10 + fVar2) * param_7;
        fVar10 = (float)(int)local_224;
        if ((int)local_224 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        fVar10 = (fVar10 + fVar3) * param_7;
        if (local_234 < local_228) {
          local_228 = local_234;
        }
        if (fVar10 < local_238) {
          local_238 = fVar10;
        }
        if (local_230 < local_234) {
          local_230 = local_234;
        }
        if (local_22c < fVar10) {
          local_22c = fVar10;
        }
        local_21c = (float)((int)local_21c + 1);
      } while ((uint)local_21c < (uint)fVar6);
    }
    if (local_230 * local_228 < _DAT_008c41ac) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0,"");
      iVar7 = FUN_005821a0(4,local_1f0,0,local_1d4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                      "algorithm error, must fix!");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4);
    }
    cVar5 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0x14) + 0xc) + 0xc))
                      (&local_20c,*(int *)((int)param_1 + 0x18) * 0x1c,(int)fVar6 * 0x1c);
    if ((cVar5 != '\0') && (local_228 = 0.0, local_224 != 0)) {
      iVar7 = 0;
      do {
        uVar1 = *(ushort *)((int)fVar3 + (int)local_228 * 2);
        iVar15 = (uint)(uVar1 >> 8) + uVar12 * 0x10;
        iVar14 = (uVar1 & 0xff) + uVar16 * 0x10;
        iVar13 = (**(code **)(*DAT_009a945c + 0x1c))(iVar15,iVar14);
        pfVar8 = (float *)((int)fVar6 + iVar7);
        fVar10 = (float)iVar15;
        if (iVar15 < 0) {
          fVar10 = fVar10 + _DAT_008c40a0;
        }
        *pfVar8 = fVar10 + local_21c;
        pfVar8[1] = (float)iVar13;
        fVar17 = (float)iVar14;
        if (iVar14 < 0) {
          fVar17 = fVar17 + _DAT_008c40a0;
        }
        pfVar8[2] = fVar17 + local_220;
        fVar19 = (float)(iVar15 - unaff_retaddr);
        pfVar8 = (float *)(iVar7 + 0xc + (int)fVar6);
        if (iVar15 - unaff_retaddr < 0) {
          fVar19 = fVar19 + _DAT_008c40a0;
        }
        *pfVar8 = fVar19 * param_3;
        fVar19 = (float)(iVar14 - param_2);
        if (iVar14 - param_2 < 0) {
          fVar19 = fVar19 + _DAT_008c40a0;
        }
        pfVar8[1] = fVar19 * param_3;
        fVar19 = (fVar10 + local_21c) * param_4;
        fVar4 = fVar19 - unaff_EDI;
        fVar10 = (fVar17 + local_220) * param_4 - local_234;
        if ((fVar4 < _DAT_008fe198) || (_DAT_008d586c < fVar4)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1fc,"");
          iVar13 = FUN_005821a0(4,abStack_1fc,0,abStack_1e0);
          iVar15 = 0x10;
          pcVar21 = " CELL_SIZE:";
          pcVar20 = " xCellWrap:";
          pcVar18 = " f1Before:";
          fVar17 = fVar4;
          iVar14 = local_20c;
          pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar13 + 0x40),"f1 value:");
          pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar9,fVar17);
          pbVar9 = std::operator<<(pbVar9,pcVar18);
          pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar9,fVar19);
          pbVar9 = std::operator<<(pbVar9,pcVar20);
          pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar9,iVar14);
          pbVar9 = std::operator<<(pbVar9,pcVar21);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,iVar15);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1fc)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e0)
          ;
        }
        if ((fVar10 < _DAT_008fe198) || (_DAT_008d586c < fVar10)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1c4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1a8,"");
          iVar14 = FUN_005821a0(4,abStack_1a8,0,abStack_1c4);
          fVar17 = fVar10;
          pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar14 + 0x40),"f2 value:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,fVar17);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a8)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4)
          ;
        }
        pfVar8 = (float *)(iVar7 + 0x14 + (int)fVar6);
        *pfVar8 = fVar4;
        pfVar8[1] = fVar10;
        local_228 = (float)((int)local_228 + 1);
        iVar7 = iVar7 + 0x1c;
        param_1 = fVar2;
      } while ((uint)local_228 < local_224);
    }
    (**(code **)(**(int **)(*(int *)((int)param_1 + 0x14) + 0xc) + 0x10))(1);
    if (*(int *)(*(int *)((int)param_1 + 0x14) + 0x10) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8,"");
      iVar7 = FUN_005821a0(4,abStack_1c8,0,abStack_1ac);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                      "indexBlock not created");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
    }
    fVar2 = local_204;
    cVar5 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0x14) + 0x10) + 0xc))
                      (&local_20c,*(int *)((int)param_1 + 0x1c) << 1,(int)local_204 * 2);
    if ((cVar5 != '\0') && (fVar10 = 0.0, fVar2 != 0.0)) {
      do {
        *(short *)((int)fVar6 + (int)fVar10 * 2) =
             *(short *)((int)fVar3 + (int)fVar10 * 2) + *(short *)((int)param_1 + 0x18);
        fVar10 = (float)((int)fVar10 + 1);
      } while ((uint)fVar10 < (uint)fVar2);
    }
    (**(code **)(**(int **)(*(int *)((int)param_1 + 0x14) + 0x10) + 0x10))();
    *(uint *)((int)param_1 + 0x20) = (uint)fVar2 / 3;
    *(undefined4 *)((int)param_1 + 0x24) = uStack_18;
  }
  return CONCAT31((int3)((uint)*(int *)((int)param_1 + 0x24) >> 8),
                  *(int *)((int)param_1 + 0x24) != 0);
}


