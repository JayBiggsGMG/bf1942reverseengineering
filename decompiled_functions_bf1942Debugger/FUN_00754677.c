/*
 * Program: BF1942_r.exe
 * Function: FUN_00754677
 * Entry: 00754677
 * Naming: address-based
 */


void FUN_00754677(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  float fVar5;
  char cVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar17;
  int in_ECX;
  float *pfVar18;
  byte *pbVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 local_6a0 [24];
  byte local_688 [256];
  undefined1 local_588;
  byte local_587 [767];
  char local_288 [452];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  uint local_1c;
  int *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  (**(code **)(*DAT_00c06104 + 0x7c))("Textures/TerrainPalette");
  pcVar7 = (char *)std::operator+(local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)&DAT_00c1d5cc);
  std::operator+(local_8c,pcVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  uVar23 = 0;
  uVar22 = 0;
  local_14 = (int *)0x0;
  iVar15 = *DAT_00c4d2a0;
  uVar21 = 2;
  uVar8 = std::operator+(local_38,(char *)local_8c);
  uVar8 = (**(code **)(iVar15 + 0xc))(uVar8,uVar21,uVar22,uVar23);
  piVar9 = (int *)FUN_006d886b(uVar8);
  iVar15 = *piVar9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (iVar15 == 0) {
    iVar15 = *DAT_00c4d2a0;
    uVar23 = 0;
    uVar22 = 0;
    uVar21 = 2;
    uVar8 = std::operator+(local_38,(char *)local_8c);
    uVar8 = (**(code **)(iVar15 + 0xc))(uVar8,uVar21,uVar22,uVar23);
    piVar9 = (int *)FUN_006d886b(uVar8);
    iVar15 = *piVar9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (iVar15 == 0) {
      local_c = 0;
      puVar11 = &DAT_00d065e4;
      do {
        puVar11[-1] = 0;
        *puVar11 = 0;
        fVar5 = (float)(int)local_c;
        puVar12 = puVar11 + 4;
        local_c = local_c + 1;
        puVar11[1] = fVar5 * 0.003921569;
        puVar11[2] = 0x3f800000;
        puVar11 = puVar12;
      } while ((int)puVar12 < 0xd075e4);
    }
    else {
      (**(code **)(*local_14 + 0xc))(&local_588,0x300);
      pbVar19 = local_587;
      pfVar10 = (float *)&DAT_00d065e4;
      do {
        pbVar1 = pbVar19 + -1;
        local_8 = (uint)*pbVar1;
        bVar2 = *pbVar19;
        local_8 = (uint)bVar2;
        bVar3 = pbVar19[1];
        pbVar19 = pbVar19 + 3;
        pfVar10[1] = (float)*pbVar1 * 0.003921569;
        local_8 = (uint)bVar3;
        *pfVar10 = (float)bVar2 * 0.003921569;
        pfVar18 = pfVar10 + 4;
        pfVar10[-1] = (float)bVar3 * 0.003921569;
        pfVar10[2] = 1.0;
        pfVar10 = pfVar18;
      } while ((int)pfVar18 < 0xd075e4);
    }
  }
  else {
    (**(code **)(*local_14 + 0xc))(local_6a0,0x418);
    pbVar19 = local_688 + 1;
    pfVar10 = (float *)&DAT_00d065e4;
    do {
      local_8 = (uint)pbVar19[-1];
      bVar2 = *pbVar19;
      local_8 = (uint)bVar2;
      bVar3 = pbVar19[1];
      pfVar10[1] = (float)pbVar19[-1] * 0.003921569;
      local_8 = (uint)bVar3;
      bVar4 = pbVar19[2];
      *pfVar10 = (float)bVar2 * 0.003921569;
      pfVar18 = pfVar10 + 4;
      local_8 = (uint)bVar4;
      pfVar10[-1] = (float)bVar3 * 0.003921569;
      pfVar10[2] = (float)bVar4 * 0.003921569;
      pbVar19 = pbVar19 + 4;
      pfVar10 = pfVar18;
    } while ((int)pfVar18 < 0xd075e4);
  }
  pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x38))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,pbVar13);
  uVar14 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                     (local_70,"/",*(uint *)npos_exref);
  if (uVar14 == *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
              (local_70,"\\",*(uint *)npos_exref);
  }
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (local_70,(uint)local_54,0);
  pcVar7 = (char *)std::operator+(local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)&DAT_00c1d5cc);
  std::operator+(local_a8,pcVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  cVar6 = FUN_00605358(local_a8,0,2,0);
  if (cVar6 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
    iVar15 = FUN_006018db(0,local_54,0x235,local_38);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar15 + 0x40),
                    "Failed to create lightmapbits file!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  iVar15 = *(int *)(in_ECX + 8);
  iVar16 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x50))();
  local_1c = *(int *)(iVar15 + 0xa4) - iVar16;
  iVar15 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x50))();
  if (iVar15 < 0) {
    iVar15 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x50))();
    local_1c = iVar15 + *(int *)(*(int *)(in_ECX + 8) + 0xa4);
  }
  iVar15 = *(int *)(in_ECX + 8);
  iVar16 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x58))();
  local_8 = *(int *)(iVar15 + 0xa4) - iVar16;
  iVar15 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x58))();
  if (iVar15 < 0) {
    iVar15 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x58))();
    local_8 = iVar15 + *(int *)(*(int *)(in_ECX + 8) + 0xa4);
  }
  iVar15 = *(int *)(in_ECX + 8);
  uVar14 = *(uint *)(iVar15 + 0xa4);
  local_c = 0;
  if (uVar14 != 0) {
    do {
      local_10 = 0;
      if (uVar14 != 0) {
        do {
          iVar15 = (**(code **)(**(int **)(iVar15 + 0x14) + 0x50))();
          uVar14 = local_10 - iVar15;
          iVar15 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x58))();
          uVar20 = local_c - iVar15;
          iVar15 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x50))();
          if (iVar15 < 0) {
            uVar14 = local_10;
          }
          iVar15 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x58))();
          if (iVar15 < 0) {
            uVar20 = local_c;
          }
          if ((((-1 < (int)uVar14) && (-1 < (int)uVar20)) && (local_10 < local_1c)) &&
             (local_c < local_8)) {
            pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x38))
                                   (uVar14,uVar20);
            pcVar7 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar13);
            sprintf(local_288,"%s%0.2dx%0.2d",pcVar7);
            uVar8 = FUN_00753923(local_10,local_c);
            FUN_00753e5f(local_288,uVar8,param_1,param_2);
            uVar8 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_c4,local_288);
            uVar21 = FUN_006050aa(uVar8);
            FUN_0076d267(uVar21,uVar8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_38,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
            iVar15 = FUN_006018db(0,local_38,599,local_54);
            pcVar7 = " ";
            uVar14 = local_10;
            uVar20 = local_c;
            pbVar17 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar15 + 0x40),"Save: x,y = ");
            pbVar17 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar17,uVar14);
            pbVar17 = std::operator<<(pbVar17,pcVar7);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar17,uVar20);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          }
          local_10 = local_10 + 1;
          iVar15 = *(int *)(in_ECX + 8);
        } while (local_10 < *(uint *)(iVar15 + 0xa4));
      }
      iVar15 = *(int *)(in_ECX + 8);
      local_c = local_c + 1;
      uVar14 = *(uint *)(iVar15 + 0xa4);
    } while (local_c < uVar14);
  }
  thunk_FUN_00604d7c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  return;
}


