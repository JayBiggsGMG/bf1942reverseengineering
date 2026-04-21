// Function: FUN_00405490
// Address: 00405490


void __thiscall FUN_00405490(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uStack_274;
  undefined4 uStack_270;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_264 [8];
  undefined4 uStack_25c;
  undefined4 uStack_254;
  int local_228;
  int local_224;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_214;
  int local_210;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f0 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d4 [20];
  int local_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1bc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b8 [20];
  int local_1a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19c [4];
  char ****local_198 [5];
  uint local_184;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_180 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [20];
  int local_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [20];
  int local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [20];
  int local_e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [20];
  int local_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  int local_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
  if (*(char *)(*param_1 + 0x260) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 4));
    bVar5 = std::operator==(local_20c,"lan");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
    if (bVar5) goto LAB_00406137;
  }
  if (*(char *)(*param_1 + 0x260) == '\0') {
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007d0a10();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_164,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
  }
  else {
    FUN_00412350();
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007d0a10();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_164,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
    FUN_00412350();
  }
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007d0a10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_180,pbVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_148,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x20));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c,"hostport")
  ;
  FUN_00470f10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c,"hostname")
  ;
  FUN_00470f10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
  if (local_e0 != 0) {
    if (*(char *)(*param_1 + 0x260) == '\0') {
      iVar7 = FUN_0045baf0();
      if (iVar7 == 0) {
        local_214 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      }
      else {
        local_214 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    FUN_00401170();
      }
      uStack_25c = 0x405721;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_254,local_19c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_274,local_148);
      iVar7 = FUN_007d0ec0(0xc);
    }
    else {
      iVar7 = FUN_0069f000();
      if (local_184 < 0x10) {
        local_198[0] = (char ****)local_198;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20c,local_148);
      iVar8 = atoi((char *)local_198[0]);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_a0,local_20c);
      local_84 = iVar8;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
      FUN_00403ce0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
      if (local_224 == *(int *)(iVar7 + 4)) goto LAB_00406110;
      local_214 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (local_224 + 0x2c);
      iVar7 = *(int *)(local_214 + 0x250);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_214 + 0x1c,local_148);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_214 + 0x38,local_19c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_214,local_f4);
    FUN_00401a80();
    iVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_164,local_214 + 0x1c);
    if ((iVar8 == 0) &&
       (iVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_180,local_214 + 0x38), iVar8 == 0)) {
      if (*(char *)(*(int *)(DAT_00a5c630 + 0x20) + 0x5c) != '\0') {
        if (*(char *)(*param_1 + 0x260) == '\0') {
          piVar11 = *(int **)(*(int *)(DAT_00a5c630 + 0x20) + 0x68);
        }
        else {
          piVar11 = *(int **)(*(int *)(DAT_00a5c630 + 0x20) + 0x60);
        }
        local_210 = piVar11[2];
        iVar8 = 0;
        iVar7 = FUN_007cfdb0();
        if (0 < iVar7) {
          do {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_264,"1");
            uStack_270 = 0x40582e;
            FUN_007d4980();
            iVar8 = iVar8 + 1;
            iVar7 = FUN_007cfdb0();
          } while (iVar8 < iVar7);
        }
        if (*(uint *)(local_214 + 0x8c) < 0x10) {
          pbVar6 = local_214 + 0x78;
        }
        else {
          pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(local_214 + 0x78);
        }
        local_228 = atoi((char *)pbVar6);
        if (0x40 < local_228) {
          local_228 = 0x40;
        }
        iVar7 = 0;
        if (0 < local_228) {
          do {
            iVar7 = iVar7 + 1;
            sprintf((char *)local_80,"%d  ");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_38,"playername");
            FUN_00470e20();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_70,"kills");
            FUN_00470e20();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"deaths");
            FUN_00470e20();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1c,"score");
            FUN_00470e20();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_d8,"ping");
            FUN_00470e20();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
            if (local_1a4 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_1b8,"-");
            }
            if (local_1c0 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_1d4,"-");
            }
            if (local_fc == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_110,"-");
            }
            if (local_118 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_12c,"-");
            }
            if (local_a8 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_bc,"-");
            }
            std::operator+((char *)local_a0,local_80);
            FUN_0045d1a0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
            if (*(char *)(*param_1 + 0x260) == '\0') {
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)abStack_264,
                         (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)local_20c);
              uStack_270 = 0x405bc7;
              FUN_007d4b30();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_264,local_12c);
              uStack_270 = 0x405bfe;
              FUN_007d4980();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_264,local_1d4);
              uStack_270 = 0x405c35;
              FUN_007d4980();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_264,local_110);
              uStack_270 = 0x405c6c;
              FUN_007d4980();
            }
            else {
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)abStack_264,
                         (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)local_20c);
              uStack_270 = 0x405ac7;
              FUN_007d4b30();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_264,local_12c);
              uStack_270 = 0x405afe;
              FUN_007d4980();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_264,local_1d4);
              uStack_270 = 0x405b35;
              FUN_007d4980();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_264,local_110);
              uStack_270 = 0x405b6c;
              FUN_007d4980();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_264,local_bc);
            uStack_270 = 0x405ca3;
            FUN_007d4980();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_264,"0");
            uStack_270 = 0x405cd1;
            FUN_007d4980();
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_20c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b8)
            ;
          } while (iVar7 < local_228);
        }
        iVar8 = 0;
        iVar7 = FUN_007cfdb0();
        if (0 < iVar7) {
          do {
            FUN_007d09a0();
            bVar5 = std::operator!=(local_d8,"0");
            if (bVar5) {
              FUN_007d41a0();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
            iVar8 = iVar8 + 1;
            iVar7 = FUN_007cfdb0();
          } while (iVar8 < iVar7);
        }
        (**(code **)(*piVar11 + 0x70))();
        if (*(char *)(*param_1 + 0x260) == '\0') {
          piVar11 = *(int **)(*(int *)(DAT_00a5c630 + 0x20) + 0x6c);
        }
        else {
          piVar11 = *(int **)(*(int *)(DAT_00a5c630 + 0x20) + 100);
        }
        puVar9 = (undefined4 *)FUN_0045baf0();
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
        }
        if (puVar9 + 1 != (undefined4 *)0x0) {
          puVar9[1] = 0;
        }
        if (puVar9 + 2 != (undefined4 *)0x0) {
          puVar9[2] = 0;
        }
        *(undefined1 *)(puVar9 + 0x12) = 1;
        *(undefined1 *)((int)puVar9 + 0x49) = 0;
        *(undefined1 *)((int)puVar9 + 0x49) = 1;
        puVar9[1] = puVar9;
        *puVar9 = puVar9;
        puVar9[2] = puVar9;
        FUN_00404fc0();
        puVar2 = (undefined4 *)*puVar9;
        while (puVar2 != puVar9) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1d8,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar2 + 0xb));
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1bc,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar2 + 4));
          bVar5 = std::operator!=(abStack_1d8,"(NONE)");
          if (bVar5) {
            FUN_00471610();
            pcVar10 = (char *)FUN_00471510();
            std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&local_210,pcVar10);
            uStack_254 = 0x405eb8;
            bVar5 = std::operator==(abStack_1bc,"active_mods");
            if ((bVar5) || (bVar5 = std::operator==(abStack_1bc,"unpure_mods"), bVar5)) {
              uStack_254 = 0x405f73;
              FUN_00401870();
            }
            else {
              uStack_270 = 0x405f01;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffd98,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&local_210);
              uStack_270 = 0;
              uStack_274 = 0x405f0b;
              FUN_007d4980();
              uStack_270 = 0x405f38;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffd98,abStack_1d8);
              uStack_270 = 2;
              uStack_274 = 0x405f42;
              FUN_007d4980();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&local_210);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1bc)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d8)
          ;
          if (*(char *)((int)puVar2 + 0x49) == '\0') {
            puVar3 = (undefined4 *)puVar2[2];
            if (*(char *)((int)puVar3 + 0x49) == '\0') {
              cVar1 = *(char *)((int)*puVar3 + 0x49);
              puVar2 = puVar3;
              puVar3 = (undefined4 *)*puVar3;
              while (cVar1 == '\0') {
                cVar1 = *(char *)((int)*puVar3 + 0x49);
                puVar2 = puVar3;
                puVar3 = (undefined4 *)*puVar3;
              }
            }
            else {
              cVar1 = *(char *)((int)puVar2[1] + 0x49);
              puVar4 = (undefined4 *)puVar2[1];
              puVar3 = puVar2;
              while ((puVar2 = puVar4, cVar1 == '\0' && (puVar3 == (undefined4 *)puVar2[2]))) {
                cVar1 = *(char *)((int)puVar2[1] + 0x49);
                puVar4 = (undefined4 *)puVar2[1];
                puVar3 = puVar2;
              }
            }
          }
        }
        (**(code **)(*piVar11 + 0x70))();
        FUN_00405050();
        FUN_0045bb60();
      }
      FUN_006a2ed0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1f0,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_2 + 4));
      std::operator==(local_1f0,"lan");
      FUN_00402150();
      FUN_006a3690();
    }
    else {
      if (iVar7 < 0) {
        FUN_006a2ed0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1f0,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_2 + 4));
      }
      else {
        FUN_006a2ed0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1f0,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_2 + 4));
      }
      std::operator==(local_1f0,"lan");
      FUN_00402150();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
    if ((*(char *)(*param_1 + 0x260) == '\0') &&
       (local_214 !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)) {
      FUN_00401990();
      FUN_0045bb60();
    }
  }
LAB_00406110:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
LAB_00406137:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
  return;
}


