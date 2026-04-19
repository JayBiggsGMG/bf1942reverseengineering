// Function: FUN_005a03c0
// Address: 005a03c0


void __fastcall FUN_005a03c0(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  size_t sVar14;
  size_t sVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  size_t sVar20;
  int *local_264;
  uint uStack_260;
  int *local_25c;
  undefined4 *local_254;
  undefined4 local_250;
  size_t sStack_24c;
  int local_248;
  undefined1 local_241;
  int *local_240;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_23c [20];
  uint uStack_228;
  undefined4 *puStack_220;
  int iStack_21c;
  undefined4 local_218;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_210 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f0 [20];
  size_t sStack_1dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19c [20];
  size_t sStack_188;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_184 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [132]
  ;
  
  local_240 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_23c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
  local_264 = (int *)0x0;
  local_25c = (int *)0x0;
  FUN_0061cc80(&local_241,0xbc3);
  puVar3 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = puVar3;
  }
  if (puVar3 + 1 != (undefined4 *)0x0) {
    puVar3[1] = puVar3;
  }
  piVar5 = param_1 + 0xe;
  local_250 = 0;
  local_254 = puVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20c,(char *)piVar5);
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_84,local_20c,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
  pbVar6 = local_164;
  pbVar4 = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_84,local_1f0)
  ;
  std::operator>>(pbVar4,pbVar6);
  do {
    iVar9 = *piVar5;
    piVar5 = (int *)((int)piVar5 + 1);
  } while ((char)iVar9 != '\0');
  local_248 = (int)piVar5 - ((int)param_1 + 0x39);
  if (param_1[0xbf] == local_248) {
    param_1[0xc1] = param_1[0xc1] + 1;
  }
  else {
    param_1[0xc1] = 0;
  }
  if ((param_1[0xc1] == 1) || (((char)param_1[0xc0] == '\0' && (param_1[0xc1] == 2)))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_20c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x50));
    iVar9 = *param_1;
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             append(local_20c,(char *)(param_1 + 0xe));
    (**(code **)(iVar9 + 0xc))(pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
  }
  pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](local_164,0);
  if (*pcVar7 == '\0') {
    uVar16 = 0;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](local_1f0,0);
    cVar2 = *pcVar7;
    while ((cVar2 != '\0' &&
           (pcVar7 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[](local_1f0,uVar16), *pcVar7 != '.'))) {
      uVar16 = uVar16 + 1;
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](local_1f0,uVar16);
      cVar2 = *pcVar7;
    }
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr(local_1f0,(uint)abStack_1b8,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_19c,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b8);
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](local_1f0,uVar16);
    *(bool *)(param_1 + 0xc0) = *pcVar7 != '.';
    iVar9 = FUN_005ac540();
    iStack_21c = iVar9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (local_23c,0,*(uint *)npos_exref);
    puVar3 = *(undefined4 **)(iVar9 + 4);
    uStack_260 = 10000;
    if ((char)param_1[0xc0] == '\0') {
      sStack_24c = sStack_1dc;
      if (puVar3 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        puVar13 = (undefined4 *)*puVar3;
      }
      puStack_220 = puVar13;
      if (puVar13 != puVar3) {
        do {
          piVar5 = (int *)puVar13[2];
          puStack_220 = puVar13;
          cVar2 = (**(code **)(*piVar5 + 0x28))();
          if ((cVar2 != '\0') &&
             (((*(byte *)(param_1 + 0x69) & 2) != 0 ||
              (uVar16 = (**(code **)(*piVar5 + 0x14))(), (uVar16 & 2) == 0)))) {
            pcVar7 = (char *)(**(code **)(*piVar5 + 8))();
            pcVar10 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(local_19c);
            iVar11 = _stricmp(pcVar10,pcVar7);
            if (iVar11 == 0) {
              uVar8 = (**(code **)(*piVar5 + 0xc))(&DAT_008c391c);
              pcVar7 = (char *)(**(code **)(*piVar5 + 8))(&DAT_00903394,uVar8);
              pcVar7 = (char *)std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         (abStack_148,pcVar7);
              pcVar7 = (char *)std::operator+(abStack_12c,pcVar7);
              pcVar7 = (char *)std::operator+(abStack_bc,pcVar7);
              pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_a0,pcVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_23c,pbVar6);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_a0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_bc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_12c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_148);
              sVar14 = sStack_24c;
              pcVar7 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(local_23c);
              pcVar10 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::c_str(local_1f0);
              iVar11 = _strnicmp(pcVar10,pcVar7,sVar14);
              if (iVar11 == 0) {
                if (local_25c == (int *)0x0) {
                  local_25c = piVar5;
                }
                if (uStack_228 <= uStack_260) {
                  uStack_260 = uStack_228;
                }
                local_264 = piVar5;
                FUN_004fdec0(&local_264);
                if (param_1[0xc1] == 1) {
                  (**(code **)(*param_1 + 0xc))(local_23c);
                }
                if (param_1[0xc1] == 2) {
                  iVar9 = (**(code **)(*piVar5 + 0x24))();
                  iVar11 = (**(code **)(*piVar5 + 0x20))();
                  iVar17 = 0;
                  iVar12 = (**(code **)(*piVar5 + 0x24))();
                  if (0 < iVar12) {
                    do {
                      if ((iVar11 == iVar9) ||
                         (iVar12 = (**(code **)(*piVar5 + 0x20))(), iVar17 != iVar12)) {
                        pcVar7 = " ";
                      }
                      else {
                        pcVar7 = " [";
                      }
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      append(local_23c,pcVar7);
                      pcVar7 = (char *)(**(code **)(*piVar5 + 0x1c))(iVar17);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (abStack_210,pcVar7);
                      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)FUN_005ac630(abStack_184,abStack_210);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      append((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&local_240,pbVar6);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (abStack_184);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (abStack_210);
                      iVar17 = iVar17 + 1;
                      iVar12 = (**(code **)(*piVar5 + 0x24))();
                    } while (iVar17 < iVar12);
                  }
                  if (iVar11 != iVar9) {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_23c,"]");
                  }
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_23c," -> ");
                  pcVar7 = (char *)(**(code **)(*piVar5 + 0x18))();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_1b8,pcVar7);
                  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)FUN_005ac630(abStack_1d4,abStack_1b8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_23c,pbVar6);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_1d4);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_1b8);
                  cVar2 = (**(code **)(*piVar5 + 0x2c))();
                  if (cVar2 != '\0') {
                    (**(code **)(*piVar5 + 0x34))(abStack_f4);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_23c," (");
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_23c,abStack_f4);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_23c,", ");
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_23c,abStack_d8);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_23c,")");
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_d8);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_f4);
                  }
                  (**(code **)(*param_1 + 0xc))(local_23c);
                  iVar9 = iStack_21c;
                  puVar13 = puStack_220;
                }
              }
            }
          }
          puVar13 = (undefined4 *)*puVar13;
          puStack_220 = puVar13;
        } while (puVar13 != *(undefined4 **)(iVar9 + 4));
      }
    }
    else {
      sStack_24c = sStack_188;
      if (puVar3 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        puVar13 = (undefined4 *)*puVar3;
      }
      if (puVar13 != puVar3) {
        do {
          piVar5 = (int *)puVar13[2];
          cVar2 = (**(code **)(*piVar5 + 0x28))();
          if (cVar2 != '\0') {
            pcVar7 = (char *)(**(code **)(*piVar5 + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1b8,pcVar7);
            cVar2 = FUN_0059abd0(abStack_1b8,local_23c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1b8);
            if (cVar2 == '\0') {
              pcVar7 = (char *)(**(code **)(*piVar5 + 8))(&DAT_00903394);
              pcVar7 = (char *)std::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               ::
                               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         (abStack_180,pcVar7);
              pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::operator+(abStack_1d4,pcVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_23c,pbVar6);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_1d4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_180);
              sVar14 = sStack_24c;
              pcVar7 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(local_23c);
              pcVar10 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::c_str(local_19c);
              iVar9 = _strnicmp(pcVar10,pcVar7,sVar14);
              if (iVar9 == 0) {
                if (local_25c == (int *)0x0) {
                  local_25c = piVar5;
                }
                if (uStack_228 <= uStack_260) {
                  uStack_260 = uStack_228;
                }
                local_264 = piVar5;
                FUN_004fdec0(&local_264);
                if (param_1[0xc1] == 1) {
                  (**(code **)(*param_1 + 0xc))(local_23c);
                }
              }
              pcVar7 = (char *)(**(code **)(*piVar5 + 8))();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20c,pcVar7);
              FUN_0059ab50(local_20c,local_23c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20c);
            }
          }
          puVar13 = (undefined4 *)*puVar13;
        } while (puVar13 != *(undefined4 **)(iStack_21c + 4));
      }
    }
    param_1[0xbf] = local_248;
    if (local_264 != (int *)0x0) {
      puVar3 = local_254;
      sVar14 = sStack_1dc;
      if (sStack_1dc <= uStack_260) {
        do {
          sVar14 = sStack_1dc + 1;
          if (puVar3 == (undefined4 *)0x0) {
            puVar13 = (undefined4 *)0x0;
          }
          else {
            puVar13 = (undefined4 *)*puVar3;
          }
          if (puVar13 != puVar3) {
            do {
              if ((char)local_240[0xc0] == '\0') {
LAB_005a0be1:
                piVar5 = (int *)puVar13[2];
                uVar16 = sVar14;
                pcVar7 = (char *)(**(code **)(*piVar5 + 0xc))();
                pcVar19 = ".";
                pcVar10 = (char *)(**(code **)(*piVar5 + 8))();
                pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (abStack_12c,pcVar10);
                pbVar6 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::append(pbVar6,pcVar19);
                pbVar6 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::append(pbVar6,pcVar7);
                pcVar7 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::c_str(pbVar6);
                piVar5 = local_264;
                pcVar10 = (char *)(**(code **)(*local_264 + 0xc))();
                pcVar18 = ".";
                pcVar19 = (char *)(**(code **)(*piVar5 + 8))();
                pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (abStack_148,pcVar19);
                pbVar6 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::append(pbVar6,pcVar18);
                pbVar6 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::append(pbVar6,pcVar10);
                pcVar10 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::c_str(pbVar6);
                iVar9 = _strnicmp(pcVar10,pcVar7,uVar16);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_148);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_12c);
                if (iVar9 != 0) {
LAB_005a0c99:
                  uStack_260 = 0;
                  puVar3 = local_254;
                  break;
                }
              }
              else {
                pcVar10 = ".";
                uVar16 = sVar14;
                pcVar7 = (char *)(**(code **)(*(int *)puVar13[2] + 8))();
                pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (abStack_180,pcVar7);
                pbVar6 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::append(pbVar6,pcVar10);
                pcVar7 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::c_str(pbVar6);
                pcVar19 = ".";
                pcVar10 = (char *)(**(code **)(*local_264 + 8))();
                pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (abStack_1d4,pcVar10);
                pbVar6 = std::
                         basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ::append(pbVar6,pcVar19);
                pcVar10 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::c_str(pbVar6);
                iVar9 = _strnicmp(pcVar10,pcVar7,uVar16);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_1d4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_180);
                if (iVar9 != 0) goto LAB_005a0c99;
                if ((char)local_240[0xc0] == '\0') goto LAB_005a0be1;
              }
              puVar13 = (undefined4 *)*puVar13;
              puVar3 = local_254;
            } while (puVar13 != local_254);
          }
          sStack_1dc = sVar14;
        } while (sVar14 <= uStack_260);
      }
      piVar1 = local_240;
      piVar5 = local_25c;
      sVar15 = sVar14 - 1;
      sVar20 = sVar15;
      if ((char)local_240[0xc0] == '\0') {
        pcVar18 = " ";
        pcVar7 = (char *)(**(code **)(*local_25c + 0xc))();
        pcVar19 = ".";
        pcVar10 = (char *)(**(code **)(*piVar5 + 8))();
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (abStack_1d4,pcVar10);
        pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 append(pbVar6,pcVar19);
        pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 append(pbVar6,pcVar7);
      }
      else {
        pcVar18 = ". ";
        pcVar7 = (char *)(**(code **)(*local_25c + 8))();
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (abStack_1d4,pcVar7);
      }
      pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               append(pbVar6,pcVar18);
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar6);
      strncpy((char *)(piVar1 + 0xe),pcVar7,sVar20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4);
      piVar1[0xbf] = sVar15;
      *(undefined1 *)((int)piVar1 + sVar14 + 0x37) = 0;
      piVar1[0x4f] = sVar15;
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_84);
    puVar3 = local_254;
    if (local_254 == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *local_254;
    }
  }
  else {
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_84);
    if (puVar3 == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *puVar3;
    }
  }
  FUN_0078ffe0(&local_248,uVar8,puVar3);
  FUN_0045bb60(local_254);
  FUN_0059bd30();
  FUN_0045bb60(local_218);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_23c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c);
  return;
}


