// Function: FUN_006e0380
// Address: 006e0380


void __fastcall FUN_006e0380(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint unaff_EBP;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 uStack_104;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint *puStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int *piStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [36];
  
  iVar10 = 0;
  if ((DAT_0097a0d8 != (int *)0x0) &&
     (iStack_78 = (**(code **)(*DAT_0097d76c + 0x20))(), iStack_78 != 0)) {
    iStack_94 = 0;
    iStack_8c = 0;
    uStack_74 = (**(code **)(*DAT_0097d76c + 0x30))();
    iStack_9c = 0;
    uStack_b4 = uStack_b4 & 0xffffff;
    if ((*(int *)(*(int *)(param_1 + 100) + 8) == -1) &&
       (*(int *)(*(int *)(param_1 + 0x68) + 8) == -1)) {
      *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    }
    if (*(char *)(param_1 + 0x3d) != '\0') {
      FUN_007d4e50();
      FUN_007d4e50();
      iVar5 = *(int *)(param_1 + 0x5c);
      if (((iVar5 == 2) || (iVar5 == 1)) || (iVar5 == -1)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_70,"VOTEMSG_KICK_INACTIVE");
        FUN_005815b0();
        FUN_006df040();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
      }
    }
    iStack_7c = FUN_007cfdb0();
    iVar5 = (**(code **)(*DAT_0097d76c + 0x5c))();
    if (0 < iVar5) {
      do {
        iVar11 = 0;
        do {
          if ((*(char *)(param_1 + 0x3d) != '\0') || ((int)piStack_80 < iVar10)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&uStack_104,"");
            FUN_007d4730();
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0xf);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar5);
    }
    iVar5 = 0;
    iStack_88 = FUN_007cfdb0();
    iVar10 = (**(code **)(*DAT_0097d76c + 0x5c))();
    if (0 < iVar10) {
      do {
        iVar11 = 0;
        do {
          if ((*(char *)(param_1 + 0x3d) != '\0') || (iStack_8c < iVar5)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffef8,"");
            FUN_007d4730(iVar11);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0xf);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar10);
    }
    puVar8 = *(undefined4 **)(iStack_7c + 4);
    puVar12 = (undefined4 *)0x0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uVar9 = unaff_EBP & 0xff000000;
    cVar4 = (char)(uVar9 >> 0x18);
    bVar3 = false;
    if (puVar8 != (undefined4 *)0x0) {
      puVar12 = (undefined4 *)*puVar8;
    }
    puStack_90 = puVar12;
    if (puVar12 != puVar8) {
      uVar14 = 0;
      do {
        cVar4 = (char)(uVar9 >> 0x18);
        puStack_90 = puVar12;
        if (((0x65 < (int)uVar14) && (0x65 < (int)uStack_b0)) && (bVar3)) break;
        piVar6 = (int *)FUN_00406a20();
        if (((piVar6 == (int *)0x0) || (cVar4 = (**(code **)(*piVar6 + 0x58))(), cVar4 != '\0')) ||
           ((cVar4 = (**(code **)(*piVar6 + 0x50))(), cVar4 == '\0' || ((char)piVar6[0x6a] != '\0'))
           )) {
          uVar9 = 0;
          if ((piVar6[0x2b] == 2) && ((int)uVar14 < 0x65)) {
            puStack_98 = &uStack_b4;
          }
          else {
            puStack_98 = &uStack_b0;
          }
          iStack_ac = (**(code **)(*piVar6 + 0x44))();
          piVar13 = piStack_80;
          iStack_88 = piVar6[0x2b];
          if ((((piStack_80[0x2b] == 2) && (0x62 < (int)uStack_b4)) ||
              ((piStack_80[0x2b] == 1 && (0x62 < (int)uStack_b0)))) && (!bVar3)) {
            uVar9 = 0x1010000;
            bVar3 = true;
            piVar6 = piStack_80;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
          if (*(int *)(*(int *)(DAT_00a5f1a8 + 0x38) + 8) < 1) {
            if (*(char *)((int)piVar6 + 0xa9) == '\0') {
              cVar4 = (**(code **)(*piVar6 + 0x58))();
              if (cVar4 == '\0') {
                pcVar15 = "Debriefing/classes/dead_16x16.tga";
              }
              else {
                pcVar15 = "Debriefing/classes/bot_dead_16x16.tga";
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&iStack_78,pcVar15);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(abStack_5c,
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&iStack_78);
              pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&iStack_78;
              goto LAB_006e077d;
            }
            if (piVar6[0x26] != 0) {
              (**(code **)(**(int **)(piVar6[0x26] + 0x4c) + 0xc))();
            }
            (**(code **)(*piVar6 + 0x58))();
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_006ded50();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(abStack_5c,pbVar7);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24);
            piVar13 = piStack_80;
          }
          else {
            (**(code **)(*piVar6 + 0x58))();
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_006deee0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(abStack_5c,pbVar7);
            pbVar7 = abStack_40;
LAB_006e077d:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
          }
          if (piVar13 == piVar6) {
            uVar9 = 0x1010000;
            bVar3 = true;
          }
          iStack_a8 = piVar6[0x49];
          iVar10 = piVar6[0x47];
          iStack_a0 = piVar6[0x48];
          if (((*(char *)(param_1 + 0x3c) == '\0') || (iStack_ac != *(int *)(param_1 + 0x4c))) ||
             (bVar2 = true, *(int *)(param_1 + 0x48) != iStack_88)) {
            bVar2 = false;
          }
          FUN_00468680();
          uVar14 = *puStack_98;
          if ((*(char *)(param_1 + 0xed) == '\0') || (*(char *)(param_1 + 0x3d) != '\0')) {
            iVar5 = (**(code **)(*piVar6 + 0x44))();
            *(uint *)(param_1 + 0xfc + iVar5 * 4) = uVar14;
          }
          else {
            iVar5 = (**(code **)(*piVar6 + 0x44))();
            uVar14 = *(uint *)(param_1 + 0xfc + iVar5 * 4);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffef8,abStack_5c);
          FUN_007cfa90(*(undefined4 *)(param_1 + 4));
          FUN_007d4cf0();
          (**(code **)(*piVar6 + 0x18))();
          FUN_006b1e40();
          FUN_007d4b30(1,uVar14);
          FUN_00580eb0(&stack0xfffffef8,&DAT_008c3954,piVar6[0x3d]);
          FUN_007d4980(3,uVar14);
          FUN_00580eb0(&stack0xfffffef8,&DAT_008c3954,piVar6[0x36]);
          FUN_007d4980(4,uVar14);
          FUN_00580eb0(&stack0xfffffef8,&DAT_008c3954,piVar6[0x35]);
          FUN_007d4980(5,uVar14);
          FUN_00580eb0(&stack0xfffffef8,&DAT_008c3954,piVar6[0x32]);
          FUN_007d4980(6,uVar14);
          cVar4 = (**(code **)(*piVar6 + 0x58))();
          if ((cVar4 == '\0') && (cVar4 = FUN_0045d050(), cVar4 == '\0')) {
            FUN_00580eb0(&stack0xfffffef8,&DAT_009250cc,iStack_ac);
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffef8,"");
          }
          FUN_007d4980(7,uVar14);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffef8,"");
          FUN_007d4980(8,uVar14);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffef8,"");
          FUN_007d4980(9,uVar14);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffef8,"");
          FUN_007d4980(10,uVar14);
          if (iVar10 < 1) {
            if (iStack_a0 < 1 - iVar10) {
              if (iStack_a8 < (1 - iStack_a0) - iVar10) {
                pcVar15 = "Debriefing/medals/empty_8x8.tga";
              }
              else {
                pcVar15 = "Debriefing/medals/allied_bronze_8x8.tga";
              }
            }
            else {
              pcVar15 = "Debriefing/medals/allied_silver_8x8.tga";
            }
          }
          else {
            pcVar15 = "Debriefing/medals/allied_gold_8x8.tga";
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffef8,pcVar15);
          FUN_007cfa90(*(undefined4 *)(param_1 + 4));
          FUN_007d4cf0();
          if (iVar10 < 2) {
            if (iStack_a0 < 2 - iVar10) {
              if (iStack_a8 < (2 - iStack_a0) - iVar10) {
                pcVar15 = "Debriefing/medals/empty_8x8.tga";
              }
              else {
                pcVar15 = "Debriefing/medals/allied_bronze_8x8.tga";
              }
            }
            else {
              pcVar15 = "Debriefing/medals/allied_silver_8x8.tga";
            }
          }
          else {
            pcVar15 = "Debriefing/medals/allied_gold_8x8.tga";
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffef8,pcVar15);
          FUN_007cfa90(*(undefined4 *)(param_1 + 4));
          FUN_007d4cf0();
          if (iVar10 < 3) {
            if (iStack_a0 < 3 - iVar10) {
              if (iStack_a8 < (3 - iStack_a0) - iVar10) {
                pcVar15 = "Debriefing/medals/empty_8x8.tga";
              }
              else {
                pcVar15 = "Debriefing/medals/allied_bronze_8x8.tga";
              }
            }
            else {
              pcVar15 = "Debriefing/medals/allied_silver_8x8.tga";
            }
          }
          else {
            pcVar15 = "Debriefing/medals/allied_gold_8x8.tga";
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffef8,pcVar15);
          FUN_007cfa90(*(undefined4 *)(param_1 + 4));
          FUN_007d4cf0();
          FUN_00580eb0(&stack0xfffffef8,&DAT_008c3954,iStack_ac);
          FUN_007d4980(0xe,uVar14);
          uStack_104 = 0x6e0ccb;
          FUN_007d0c60();
          if (bVar2) {
            uStack_104 = 0x6e0d05;
            FUN_007d0c60();
          }
          *puStack_98 = *puStack_98 + 1;
          if (piVar6[0x2b] == 2) {
            iStack_9c = iStack_9c + piVar6[0x32];
          }
          else {
            iStack_94 = iStack_94 + piVar6[0x32];
          }
          uStack_a4 = uStack_a4 + 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
          puVar12 = puStack_90;
          uVar14 = uStack_b4;
        }
        cVar4 = (char)(uVar9 >> 0x18);
        puVar12 = (undefined4 *)*puVar12;
        puStack_90 = puVar12;
      } while (puVar12 != *(undefined4 **)(iStack_7c + 4));
    }
    if ((*(char *)(param_1 + 0xed) == '\0') &&
       (uVar9 = uStack_b4, iVar10 = iStack_8c, *(char *)(param_1 + 0x3d) == '\0')) {
      for (; iStack_8c = iVar10, (int)uVar9 < iStack_84; uVar9 = uVar9 + 1) {
        FUN_007d41a0();
        iVar10 = iStack_8c;
      }
      uVar9 = uStack_b0;
      if (*(char *)(param_1 + 0x3d) == '\0') {
        for (; (int)uVar9 < iVar10; uVar9 = uVar9 + 1) {
          FUN_007d41a0();
        }
      }
    }
    iVar10 = FUN_007cfac0();
    if (iVar10 < (int)uStack_b4) {
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x1f) = 1;
      *(undefined1 *)(param_1 + 0x50) = 1;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x1f) = 0;
      *(undefined1 *)(param_1 + 0x50) = 0;
    }
    iVar10 = FUN_007cfac0();
    if (iVar10 < (int)uStack_b0) {
      *(undefined1 *)(*(int *)(param_1 + 0x68) + 0x1f) = 1;
      *(undefined1 *)(param_1 + 0x51) = 1;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x68) + 0x1f) = 0;
      *(undefined1 *)(param_1 + 0x51) = 0;
    }
    puVar8 = (undefined4 *)(**(code **)(*DAT_0097a0d8 + 0x10))();
    uVar9 = (**(code **)(*DAT_0097d76c + 0x5c))();
    *(uint *)(param_1 + 0x28) = uVar9;
    *(undefined4 *)(param_1 + 0x2c) = puVar8[8];
    *(undefined4 *)(param_1 + 0x30) = puVar8[1];
    *(undefined4 *)(param_1 + 0x34) = *puVar8;
    if ((int)uVar9 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = uStack_a4 / uVar9;
    }
    *(uint *)(param_1 + 0x38) = uVar9;
    puVar8 = (undefined4 *)(**(code **)(*DAT_0097a0d8 + 0x10))();
    uVar9 = (**(code **)(*DAT_0097d76c + 0x5c))();
    *(uint *)(param_1 + 0x14) = uVar9;
    *(undefined4 *)(param_1 + 0x18) = puVar8[8];
    *(undefined4 *)(param_1 + 0x1c) = puVar8[1];
    *(undefined4 *)(param_1 + 0x20) = *puVar8;
    if ((int)uVar9 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = uStack_a4 / uVar9;
    }
    *(uint *)(param_1 + 0x24) = uVar9;
    if (*DAT_00a6bd20 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_88,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(DAT_00a5c630 + 0x1c) + 0x28));
      iVar10 = **(int **)(param_1 + 0x88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_88);
      (**(code **)(iVar10 + 0x54))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_74,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_90);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x6c),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_90);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_90,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(DAT_00a5c630 + 0x1c) + 0xc4));
      iVar10 = **(int **)(param_1 + 200);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_90);
      (**(code **)(iVar10 + 0x54))();
      uStack_104 = 0x6e0f57;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_7c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_98);
      uStack_104 = 0x6e0f6b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0xac),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_98);
      uStack_104 = 0x6e0f95;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_98,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 *DAT_00a6bd20);
      uVar1 = *(undefined4 *)(param_1 + 4);
      iVar10 = **(int **)(param_1 + 0xa8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &puStack_98);
      uStack_104 = uVar1;
      (**(code **)(iVar10 + 0x54))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_6c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x8c),abStack_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_88);
    }
    if ((*(char *)(param_1 + 0xf8) != '\0') || (*(char *)(param_1 + 0x3f) != '\0')) {
      FUN_006c5760();
      FUN_006c55f0();
    }
    if (cVar4 == '\0') {
      *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x43) = 0;
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x43) = 1;
      *(undefined1 *)(param_1 + 0x44) = 1;
      piVar6 = (int *)(**(code **)(*DAT_0097d76c + 0x18))();
      if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x58))(), cVar4 == '\0')) {
        *(undefined1 *)(param_1 + 0x42) = 1;
        iVar10 = (**(code **)(*DAT_0097d76c + 0x20))();
        *(bool *)(param_1 + 0x41) = *(int *)(iVar10 + 0xac) == piVar6[0x2b];
        *(undefined1 *)(param_1 + 0x3d) = 0;
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)(param_1 + 0x41) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 0;
  }
  return;
}


