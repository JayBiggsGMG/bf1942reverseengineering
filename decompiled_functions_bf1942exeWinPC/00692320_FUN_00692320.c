// Function: FUN_00692320
// Address: 00692320


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_00692320(void)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  char *pcVar14;
  bool bVar15;
  float fStack_11ac;
  float fStack_11a8;
  int iStack_11a4;
  undefined4 uStack_1198;
  int local_1194;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1190 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1174 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1170 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1158 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1154 [24];
  char acStack_113c [260];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1038 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_101c [24];
  float afStack_1004 [1024];
  undefined4 uStack_4;
  
  uStack_4 = 0x69232a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1154,"/");
  FUN_004452f0(local_1170);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((char *)local_1038,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)"Font/");
  pcVar4 = (char *)std::operator+(local_101c,pbVar3);
  std::operator+(local_118c,pcVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_101c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1038);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1170);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1154);
  cVar2 = (**(code **)(*DAT_009a2380 + 0x10))(local_118c);
  if (cVar2 == '\0') {
    pcVar4 = (char *)std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               (abStack_1174,"Font/");
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_1158,pcVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_1190,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1158);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1174);
    cVar2 = (**(code **)(*DAT_009a2380 + 0x10))(abStack_1190);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1190);
      return (undefined4 *)0x0;
    }
  }
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (abStack_1190);
  FUN_00666700(pcVar4);
  iVar11 = 0;
  fStack_11ac = 0.0;
  fStack_11a8 = 0.0;
  iStack_11a4 = 0;
  cVar2 = FUN_00692250();
  while (cVar2 != '\0') {
    if (acStack_113c[0] == '#') {
LAB_0069248e:
      cVar2 = FUN_00692200();
      if (cVar2 == '\0') break;
    }
    else {
      iVar9 = strncmp(acStack_113c,"0x",2);
      if (iVar9 == 0) {
        if (iVar11 == 0) {
LAB_00692725:
          FUN_006667d0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1190);
          return (undefined4 *)0x0;
        }
        sscanf(acStack_113c,"%x",&local_1194);
        iVar1 = local_1194;
        iVar9 = local_1194 * 4;
        FUN_00692250();
        iVar7 = atoi(acStack_113c);
        FUN_00692250();
        iVar8 = atoi(acStack_113c);
        FUN_00692250();
        afStack_1004[iVar9] = (float)iVar7 * fStack_11ac;
        afStack_1004[iVar1 * 4 + 1] = (float)iVar8 * fStack_11a8;
        iVar9 = atoi(acStack_113c);
        afStack_1004[iVar1 * 4 + 2] = (float)iVar9 * fStack_11ac;
        afStack_1004[iVar1 * 4 + 3] = (float)iStack_11a4 * fStack_11a8;
        goto LAB_0069248e;
      }
      iVar9 = 8;
      bVar15 = true;
      pcVar4 = acStack_113c;
      pcVar14 = "Texture";
      do {
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        bVar15 = *pcVar4 == *pcVar14;
        pcVar4 = pcVar4 + 1;
        pcVar14 = pcVar14 + 1;
      } while (bVar15);
      if (bVar15) {
        FUN_00692250();
        FUN_00692250();
        iVar11 = FUN_00664aa0(0);
        if (iVar11 == 0) goto LAB_00692725;
        fStack_11ac = *(float *)(iVar11 + 0x44) / (float)*(int *)(iVar11 + 0x4c);
        fStack_11a8 = *(float *)(iVar11 + 0x48) / (float)*(int *)(iVar11 + 0x50);
      }
      else {
        iVar9 = 0x10;
        bVar15 = true;
        pcVar4 = acStack_113c;
        pcVar14 = "CharacterHeight";
        do {
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
          bVar15 = *pcVar4 == *pcVar14;
          pcVar4 = pcVar4 + 1;
          pcVar14 = pcVar14 + 1;
        } while (bVar15);
        if (bVar15) {
          FUN_00692250();
          FUN_00692250();
          iStack_11a4 = atoi(acStack_113c);
        }
        else {
          iVar9 = 8;
          bVar15 = true;
          pcVar4 = acStack_113c;
          pcVar14 = "Version";
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            bVar15 = *pcVar4 == *pcVar14;
            pcVar4 = pcVar4 + 1;
            pcVar14 = pcVar14 + 1;
          } while (bVar15);
          if (bVar15) {
            FUN_00692250();
            FUN_00692250();
            iVar9 = atoi(acStack_113c);
            if (iVar9 != 1) goto LAB_00692725;
          }
        }
      }
    }
    cVar2 = FUN_00692250();
  }
  puVar5 = (undefined4 *)FUN_0045baf0(0x38);
  puVar10 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_006669a0(uStack_1198);
    *puVar5 = &PTR_FUN_0091c29c;
    puVar5[9] = 0;
    puVar5[10] = 0;
    uVar6 = FUN_0045baf0(0x1000);
    puVar5[0xb] = uVar6;
    puVar10 = puVar5;
  }
  puVar10[10] = (float)iStack_11a4;
  pfVar12 = afStack_1004;
  pfVar13 = (float *)puVar10[0xb];
  for (iVar9 = 0x400; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  puVar10[0xc] = fStack_11ac;
  puVar10[0xd] = fStack_11a8;
  puVar10[9] = iVar11;
  FUN_006667d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1190);
  return puVar10;
}


