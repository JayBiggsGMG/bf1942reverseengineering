/*
 * Program: BF1942_r.exe
 * Function: FUN_00786946
 * Entry: 00786946
 * Naming: address-based
 */


undefined4 FUN_00786946(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int iVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  uint *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_31c [8];
  undefined4 uStack_314;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  uint local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int local_30;
  int local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [8];
  uint local_20 [5];
  uint *local_c;
  int local_8;
  
  if (*(char *)(DAT_00c1c248 + 0x2dc) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"BFMenu\\VideoOptions.cpp");
    iVar4 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "loadVideoOptions");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    iVar4 = *DAT_00c54414;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_2e0,"Settings/Video.con");
    thunk_FUN_0047629d();
    (**(code **)(iVar4 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786ad5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786adf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786ae9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786af3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786afd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,"");
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786b07;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786b11;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
    pbStack_2d0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786b1b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    iVar4 = *DAT_00c54414;
    pbStack_2d0 = local_28;
    pbStack_2d4 = local_4c;
    pbStack_2d8 = local_f8;
    pbStack_2dc = local_dc;
    pbStack_2e0 = local_88;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffcf8,"Settings/VideoDefault.con");
    thunk_FUN_0047629d();
    (**(code **)(iVar4 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    FUN_008e8c9b();
    puVar5 = (uint *)(**(code **)(*DAT_00c549c4 + 0x34))();
    iVar4 = (**(code **)(*DAT_00c549c4 + 0x38))();
    local_8 = 0;
    if (0 < iVar4) {
      do {
        local_c = puVar5;
        local_30 = iVar4;
        puVar5 = local_c;
        puVar10 = local_20;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        cVar3 = thunk_FUN_00472e32();
        uVar11 = local_20[0];
        if (cVar3 == '\0') {
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_4c,pbVar6);
          pbVar6 = local_dc;
        }
        else {
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_4c,pbVar6);
          pbVar6 = local_114;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
        uVar13 = local_20[1];
        cVar3 = thunk_FUN_0049c882();
        if (cVar3 == '\0') {
          fVar1 = (float)(int)uVar13;
          if ((int)uVar13 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          local_50 = uVar11;
          fVar2 = (float)(int)uVar11;
          if ((int)uVar11 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (fVar1 / fVar2 == 0.75) goto LAB_00786cc5;
        }
        else {
LAB_00786cc5:
          if ((0x27f < uVar11) && (0x1df < uVar13)) {
            uStack_314 = 0x786cec;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffcf4,local_4c);
            iVar4 = local_2c;
            uStack_314 = 0x786cf9;
            iVar7 = FUN_008e56a0();
            if (iVar7 == -1) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_31c,local_4c);
              FUN_008e8665(0);
              if (((*(uint *)(iVar4 + 0x40) == uVar11) && (*(uint *)(iVar4 + 0x44) == local_20[1]))
                 && (*(int *)(iVar4 + 0x48) == local_20[2])) {
                cVar3 = thunk_FUN_00472e32();
                if (cVar3 == '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_88,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_c0,"BFMenu\\VideoOptions.cpp");
                  iVar8 = FUN_006018db();
                  pcVar14 = " FocusIndex: ";
                  pcVar12 = "x";
                  uVar13 = local_20[1];
                  iVar7 = local_8;
                  pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (iVar8 + 0x40),"Found displaymode: ");
                  pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar9,uVar11);
                  pbVar9 = std::operator<<(pbVar9,pcVar12);
                  pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar9,uVar13);
                  pbVar9 = std::operator<<(pbVar9,pcVar14);
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,iVar7);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_c0);
                  pbVar6 = local_88;
                }
                else {
                  if (*(int *)(iVar4 + 0x4c) != local_20[3]) goto LAB_00786eb2;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_a4,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_6c,"BFMenu\\VideoOptions.cpp");
                  iVar8 = FUN_006018db();
                  pcVar14 = " FocusIndex: ";
                  pcVar12 = "x";
                  uVar13 = local_20[1];
                  iVar7 = local_8;
                  pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (iVar8 + 0x40),"Found displaymode: ");
                  pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar9,uVar11);
                  pbVar9 = std::operator<<(pbVar9,pcVar12);
                  pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                     (pbVar9,uVar13);
                  pbVar9 = std::operator<<(pbVar9,pcVar14);
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,iVar7);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_6c);
                  pbVar6 = local_a4;
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (pbVar6);
                (**(code **)(**(int **)(iVar4 + 0x50) + 0x70))();
                FUN_008e7c79();
              }
LAB_00786eb2:
              local_8 = local_8 + 1;
            }
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        local_c = local_c + 5;
        local_30 = local_30 + -1;
        iVar4 = local_30;
        puVar5 = local_c;
      } while (local_30 != 0);
    }
    if (*(int *)(DAT_00c1c248 + 0x2d8) != 0) {
      thunk_FUN_0049c34f();
    }
  }
  return 1;
}


