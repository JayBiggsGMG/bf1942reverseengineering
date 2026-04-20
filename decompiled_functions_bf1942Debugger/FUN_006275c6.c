/*
 * Program: BF1942_r.exe
 * Function: FUN_006275c6
 * Entry: 006275c6
 * Naming: address-based
 */


void FUN_006275c6(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int *in_ECX;
  size_t sVar11;
  bool bVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  uint _MaxCount;
  size_t sVar16;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_264 [132];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [20];
  uint local_d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [20];
  uint local_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  size_t local_58;
  undefined4 local_54;
  undefined4 *local_44;
  undefined4 local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [20];
  uint local_28;
  int local_20;
  int *local_1c;
  uint local_18;
  int *local_14;
  uint local_10;
  undefined4 *local_c;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  FUN_006226fe(&local_5,0xbc3);
  local_44 = (undefined4 *)FUN_00623869();
  piVar2 = in_ECX + 0xe;
  local_40 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_74,(char *)piVar2);
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_264,local_74,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  pbVar5 = local_11c;
  pbVar4 = std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_264,local_90)
  ;
  std::operator>>(pbVar4,pbVar5);
  local_58 = strlen((char *)piVar2);
  if (in_ECX[0xbf] == local_58) {
    in_ECX[0xc1] = in_ECX[0xc1] + 1;
  }
  else {
    in_ECX[0xc1] = 0;
  }
  if ((in_ECX[0xc1] == 1) || (((char)in_ECX[0xc0] == '\0' && (in_ECX[0xc1] == 2)))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_74,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(in_ECX + 0x50));
    local_20 = *in_ECX;
    pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             append(local_74,(char *)piVar2);
    (**(code **)(local_20 + 0xc))(pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](local_11c,0);
  if (*pcVar6 == '\0') {
    uVar15 = 0;
    while ((pcVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[](local_90,uVar15), *pcVar6 != '\0' &&
           (pcVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[](local_90,uVar15), *pcVar6 != '.'))) {
      uVar15 = uVar15 + 1;
    }
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr(local_90,(uint)local_c8,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_e4,pbVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](local_90,uVar15);
    *(bool *)(in_ECX + 0xc0) = *pcVar6 != '.';
    iVar7 = FUN_006301ab();
    local_20 = iVar7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (local_3c,0,*(uint *)npos_exref);
    puVar1 = *(undefined4 **)(iVar7 + 4);
    local_10 = 10000;
    if ((char)in_ECX[0xc0] == '\0') {
      local_18 = local_7c;
      if (puVar1 == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c = (undefined4 *)*puVar1;
      }
      bVar12 = local_c == puVar1;
      while (!bVar12) {
        piVar2 = (int *)local_c[2];
        cVar3 = (**(code **)(*piVar2 + 0x28))();
        if ((cVar3 != '\0') &&
           (((*(byte *)(in_ECX + 0x69) & 2) != 0 ||
            (uVar15 = (**(code **)(*piVar2 + 0x14))(), (uVar15 & 2) == 0)))) {
          pcVar6 = (char *)(**(code **)(*piVar2 + 8))();
          pcVar10 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_e4);
          iVar7 = _stricmp(pcVar10,pcVar6);
          if (iVar7 == 0) {
            uVar8 = (**(code **)(*piVar2 + 0xc))(&DAT_00af4358);
            pcVar6 = (char *)(**(code **)(*piVar2 + 8))(&DAT_00b6703c,uVar8);
            pcVar6 = (char *)std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       (local_138,pcVar6);
            pcVar6 = (char *)std::operator+(local_154,pcVar6);
            pcVar6 = (char *)std::operator+(local_1e0,pcVar6);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_1c4,pcVar6);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_3c,pbVar5);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e0)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138)
            ;
            uVar15 = local_18;
            pcVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_3c);
            pcVar10 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(local_90);
            iVar7 = _strnicmp(pcVar10,pcVar6,uVar15);
            if (iVar7 == 0) {
              if (local_1c == (int *)0x0) {
                local_1c = piVar2;
              }
              if (local_28 <= local_10) {
                local_10 = local_28;
              }
              local_14 = piVar2;
              FUN_00623fc1(local_44,&local_14);
              if (in_ECX[0xc1] == 1) {
                (**(code **)(*in_ECX + 0xc))(local_3c);
              }
              if (in_ECX[0xc1] == 2) {
                iVar7 = (**(code **)(*piVar2 + 0x24))();
                iVar9 = (**(code **)(*piVar2 + 0x20))();
                local_5 = iVar9 != iVar7;
                iVar9 = 0;
                iVar7 = (**(code **)(*piVar2 + 0x24))();
                if (0 < iVar7) {
                  do {
                    if ((local_5 == '\0') ||
                       (iVar7 = (**(code **)(*piVar2 + 0x20))(), iVar9 != iVar7)) {
                      pcVar6 = " ";
                    }
                    else {
                      pcVar6 = " [";
                    }
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_3c,pcVar6);
                    pcVar6 = (char *)(**(code **)(*piVar2 + 0x1c))(iVar9);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_74,pcVar6);
                    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)FUN_00630557(local_100,local_74);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    append(local_3c,pbVar5);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_100);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_74);
                    iVar9 = iVar9 + 1;
                    iVar7 = (**(code **)(*piVar2 + 0x24))();
                  } while (iVar9 < iVar7);
                }
                if (local_5 != '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_3c,"]");
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                append(local_3c," -> ");
                pcVar6 = (char *)(**(code **)(*piVar2 + 0x18))();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_c8,pcVar6);
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00630557(local_ac,local_c8);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                append(local_3c,pbVar5);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_ac);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_c8);
                cVar3 = (**(code **)(*piVar2 + 0x2c))();
                if (cVar3 != '\0') {
                  (**(code **)(*piVar2 + 0x34))(local_1a8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_3c," (");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_3c,local_1a8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_3c,", ");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_3c,local_18c);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::append(local_3c,")");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_18c);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_1a8);
                }
                (**(code **)(*in_ECX + 0xc))(local_3c);
              }
            }
          }
        }
        local_c = (undefined4 *)*local_c;
        bVar12 = local_c == *(undefined4 **)(local_20 + 4);
      }
    }
    else {
      local_18 = local_d0;
      if (puVar1 == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c = (undefined4 *)*puVar1;
      }
      bVar12 = local_c == puVar1;
      while (!bVar12) {
        piVar2 = (int *)local_c[2];
        cVar3 = (**(code **)(*piVar2 + 0x28))();
        if (cVar3 != '\0') {
          pcVar6 = (char *)(**(code **)(*piVar2 + 8))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_c8,pcVar6);
          cVar3 = FUN_00622b96(local_c8,local_3c);
          local_5 = '\x01' - (cVar3 != '\0');
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
          if (local_5 != '\0') {
            pcVar6 = (char *)(**(code **)(*piVar2 + 8))(&DAT_00b6703c);
            pcVar6 = (char *)std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       (local_100,pcVar6);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_ac,pcVar6);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_3c,pbVar5);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100)
            ;
            uVar15 = local_18;
            pcVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_3c);
            pcVar10 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(local_e4);
            iVar7 = _strnicmp(pcVar10,pcVar6,uVar15);
            if (iVar7 == 0) {
              if (local_1c == (int *)0x0) {
                local_1c = piVar2;
              }
              if (local_28 <= local_10) {
                local_10 = local_28;
              }
              local_14 = piVar2;
              FUN_00623fc1(local_44,&local_14);
              if (in_ECX[0xc1] == 1) {
                (**(code **)(*in_ECX + 0xc))(local_3c);
              }
            }
            pcVar6 = (char *)(**(code **)(*piVar2 + 8))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_74,pcVar6);
            FUN_00622b43(local_74,local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          }
        }
        local_c = (undefined4 *)*local_c;
        bVar12 = local_c == *(undefined4 **)(local_20 + 4);
      }
    }
    in_ECX[0xbf] = local_58;
    uVar15 = local_7c;
    if (local_14 != (int *)0x0) {
LAB_00627d6b:
      if (uVar15 <= local_10) {
        uVar15 = uVar15 + 1;
        if (local_44 == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          local_c = (undefined4 *)*local_44;
        }
        bVar12 = local_c == local_44;
        local_18 = uVar15;
        while (!bVar12) {
          if ((char)in_ECX[0xc0] == '\0') {
LAB_00627cac:
            piVar2 = (int *)local_c[2];
            uVar15 = local_18;
            pcVar6 = (char *)(**(code **)(*piVar2 + 0xc))();
            pcVar13 = ".";
            pcVar10 = (char *)(**(code **)(*piVar2 + 8))();
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_154,pcVar10);
            pbVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     append(pbVar5,pcVar13);
            pbVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     append(pbVar5,pcVar6);
            pcVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar5);
            piVar2 = local_14;
            pcVar10 = (char *)(**(code **)(*local_14 + 0xc))();
            pcVar14 = ".";
            pcVar13 = (char *)(**(code **)(*piVar2 + 8))();
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_138,pcVar13);
            pbVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     append(pbVar5,pcVar14);
            pbVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     append(pbVar5,pcVar10);
            pcVar10 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(pbVar5);
            iVar7 = _strnicmp(pcVar10,pcVar6,uVar15);
            local_5 = iVar7 != 0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154)
            ;
            uVar15 = local_18;
            if (local_5 != '\0') {
LAB_00627d67:
              local_10 = 0;
              break;
            }
          }
          else {
            pcVar10 = ".";
            _MaxCount = uVar15;
            pcVar6 = (char *)(**(code **)(*(int *)local_c[2] + 8))();
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_100,pcVar6);
            pbVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     append(pbVar5,pcVar10);
            pcVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar5);
            pcVar13 = ".";
            pcVar10 = (char *)(**(code **)(*local_14 + 8))();
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_ac,pcVar10);
            pbVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     append(pbVar5,pcVar13);
            pcVar10 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(pbVar5);
            iVar7 = _strnicmp(pcVar10,pcVar6,_MaxCount);
            local_5 = iVar7 != 0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100)
            ;
            if (local_5 != '\0') goto LAB_00627d67;
            if ((char)in_ECX[0xc0] == '\0') goto LAB_00627cac;
          }
          local_c = (undefined4 *)*local_c;
          bVar12 = local_c == local_44;
        }
        goto LAB_00627d6b;
      }
      sVar11 = uVar15 - 1;
      sVar16 = sVar11;
      if ((char)in_ECX[0xc0] == '\0') {
        pcVar14 = " ";
        pcVar6 = (char *)(**(code **)(*local_1c + 0xc))();
        pcVar13 = ".";
        pcVar10 = (char *)(**(code **)(*local_1c + 8))();
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_ac,pcVar10);
        pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 append(pbVar5,pcVar13);
        pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 append(pbVar5,pcVar6);
      }
      else {
        pcVar14 = ". ";
        pcVar6 = (char *)(**(code **)(*local_1c + 8))();
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_ac,pcVar6);
      }
      pbVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               append(pbVar5,pcVar14);
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar5);
      strncpy((char *)(in_ECX + 0xe),pcVar6,sVar16);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
      in_ECX[0xbf] = sVar11;
      *(undefined1 *)(uVar15 + 0x37 + (int)in_ECX) = 0;
      in_ECX[0x4f] = sVar11;
    }
  }
  std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_264);
  FUN_00624eb7();
  FUN_00623cd8();
  thunk_FUN_00494f9e(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
  return;
}


