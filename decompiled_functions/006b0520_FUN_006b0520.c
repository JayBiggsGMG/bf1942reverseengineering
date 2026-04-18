// Function: FUN_006b0520
// Address: 006b0520


undefined4 __fastcall FUN_006b0520(int param_1)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **ppbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_198 [8];
  undefined4 uStack_190;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_184;
  char *pcStack_180;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_17c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_178;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_174;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_158;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *apbStack_150 [2];
  undefined *puVar8;
  undefined *puVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [56];
  
  if (*(char *)(DAT_00971eac + 0x2dc) != '\0') {
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b054e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b0560;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b0572;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b0584;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b0596;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b05a5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b05b4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,"");
    pbStack_124 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6b05c3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
    iVar6 = *DAT_009a9420;
    pbStack_124 = local_c4;
    pbStack_128 = local_8c;
    pbStack_12c = local_38;
    pbStack_130 = local_70;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_15c,"Settings/Video.con");
    iVar2 = FUN_00445ad0();
    (**(code **)(iVar6 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_128);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b06ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_128,"");
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b06bb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108,"");
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b06ca;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0,"");
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b06dc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c,"");
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b06ee;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98,"");
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b0700;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b0712;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4,"");
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x6b0721;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,"");
    iVar6 = *DAT_009a9420;
    puVar8 = &DAT_009a9428;
    apbStack_150[1] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         &pbStack_128;
    apbStack_150[0] = abStack_108;
    pbStack_154 = abStack_d0;
    pbStack_158 = abStack_7c;
    pbStack_15c = abStack_98;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_184,"Settings/VideoDefault.con");
    FUN_00445ad0();
    (**(code **)(iVar6 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffeec);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_130);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               apbStack_150);
    FUN_007d4e50();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_009a99d4 + 0x34))();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_009a99d4 + 0x38))();
    pbStack_15c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    if (0 < (int)pbVar4) {
      do {
        pbStack_154 = pbVar4;
        pbStack_158 = pbVar3;
        pbVar3 = pbStack_158;
        ppbVar7 = apbStack_150;
        puVar9 = puVar8;
        for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          *ppbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar3;
          pbVar3 = pbVar3 + 4;
          ppbVar7 = ppbVar7 + 1;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_130);
        cVar1 = FUN_00444180();
        pbVar4 = apbStack_150[1];
        pbVar3 = apbStack_150[0];
        puVar8 = puVar9;
        if (cVar1 == '\0') {
          pbStack_174 = apbStack_150[1];
          pbStack_178 = apbStack_150[0];
          pcStack_180 = &stack0xfffffeec;
          pbStack_17c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x917d04;
          pbStack_184 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6b08aa;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00580eb0();
          pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6b08b8;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &pbStack_130,pbVar5);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffeec;
        }
        else {
          pbStack_178 = apbStack_150[1];
          pbStack_17c = apbStack_150[0];
          pbStack_184 = abStack_6c;
          pcStack_180 = "%dx%dx%d @ %d";
          pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)puVar9;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00580eb0();
          pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x6b088f;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &pbStack_130,pbVar5);
          pbVar5 = abStack_6c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
        pbStack_174 = pbVar3;
        pbStack_178 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x6b08d4;
        FUN_0045f8d0();
        if (((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x27f <
             pbVar3) &&
           ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1df <
            pbVar4)) {
          uStack_190 = 0x6b0937;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffe78,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_130);
          uStack_190 = 0x6b0941;
          iVar6 = FUN_007d0e40();
          if (iVar6 == -1) {
            pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3f800000;
            pbStack_178 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3f800000;
            pbStack_17c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x3f800000;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_198,
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&pbStack_130);
            FUN_007d4730(0);
            if (((*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0x40) == pbVar3) &&
                (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (param_1 + 0x44) == pbVar4)) && (*(undefined **)(param_1 + 0x48) == puVar9)) {
              cVar1 = FUN_00444180();
              if (cVar1 == '\0') {
                pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x6b09bb;
                (**(code **)(**(int **)(param_1 + 0x50) + 0x70))();
              }
              else {
                if (*(int *)(param_1 + 0x4c) != iVar2) goto LAB_006b09c4;
                pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x6b09ac;
                (**(code **)(**(int **)(param_1 + 0x50) + 0x70))();
              }
              pbStack_174 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x6b09c4;
              FUN_007d4030();
            }
LAB_006b09c4:
            pbStack_15c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)((int)pbStack_15c + 1);
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_130);
        pbStack_158 = pbStack_158 + 0x14;
        pbStack_154 = pbStack_154 + -1;
        pbVar3 = pbStack_158;
        pbVar4 = pbStack_154;
      } while (pbStack_154 !=
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0);
    }
    if (*(int *)(DAT_00971eac + 0x2d8) != 0) {
      FUN_0045f390();
    }
  }
  return 1;
}


