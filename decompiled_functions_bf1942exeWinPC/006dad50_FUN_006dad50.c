// Function: FUN_006dad50
// Address: 006dad50


void FUN_006dad50(void)

{
  char cVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [16];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  char *pcVar13;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [28];
  int local_60;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  piStack_5c = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  FUN_007d4e50();
  iStack_88 = 0;
  FUN_006aad20();
  piVar6 = (int *)*piStack_24;
  while (piVar6 != piStack_24) {
    piVar4 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
    if (piVar4 != (int *)0x0) {
      pcVar13 = "KnifeAllies";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x14))();
      piStack_a4 = (int *)0x6dadd8;
      bVar3 = std::operator!=(pbVar5,pcVar13);
      if (bVar3) {
        pcVar13 = "KnifeAxis";
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar4 + 0x14))();
        piStack_a4 = (int *)0x6dadf2;
        bVar3 = std::operator!=(pbVar5,pcVar13);
        if (bVar3) {
          iStack_88 = iStack_88 + (uint)*(ushort *)(piVar6 + 4);
        }
      }
    }
    FUN_00742f70();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7c,"DEBRIEFING_BULLETS_FIRED");
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_005815b0(abStack_c4,abStack_7c);
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_00580eb0(abStack_c4,&DAT_008c3954,iStack_88);
  FUN_007d4730(1);
  uStack_4c = (undefined1)piStack_5c[0x59];
  iStack_80 = 0;
  puStack_48 = (undefined4 *)FUN_0045baf0();
  if (puStack_48 != (undefined4 *)0x0) {
    *puStack_48 = 0;
  }
  if (puStack_48 + 1 != (undefined4 *)0x0) {
    puStack_48[1] = 0;
  }
  if (puStack_48 + 2 != (undefined4 *)0x0) {
    puStack_48[2] = 0;
  }
  *(undefined1 *)(puStack_48 + 5) = 1;
  *(undefined1 *)((int)puStack_48 + 0x15) = 0;
  *(undefined1 *)((int)puStack_48 + 0x15) = 1;
  puStack_48[1] = puStack_48;
  *puStack_48 = puStack_48;
  puStack_48[2] = puStack_48;
  uStack_44 = 0;
  FUN_006aac90();
  puVar11 = (undefined4 *)*puStack_48;
  if (puVar11 != puStack_48) {
    do {
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
      if (piVar6 != (int *)0x0) {
        pcVar13 = "KnifeAllies";
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        piStack_a4 = (int *)0x6daf38;
        bVar3 = std::operator!=(pbVar5,pcVar13);
        if (bVar3) {
          pcVar13 = "KnifeAxis";
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar6 + 0x14))();
          piStack_a4 = (int *)0x6daf52;
          bVar3 = std::operator!=(pbVar5,pcVar13);
          if (bVar3) {
            iStack_80 = iStack_80 + (uint)*(ushort *)(puVar11 + 4);
          }
        }
      }
      if (*(char *)((int)puVar11 + 0x15) == '\0') {
        puVar12 = (undefined4 *)puVar11[2];
        if (*(char *)((int)puVar12 + 0x15) == '\0') {
          cVar1 = *(char *)((int)*puVar12 + 0x15);
          puVar11 = puVar12;
          puVar12 = (undefined4 *)*puVar12;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar12 + 0x15);
            puVar11 = puVar12;
            puVar12 = (undefined4 *)*puVar12;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar11[1] + 0x15);
          puVar2 = (undefined4 *)puVar11[1];
          puVar12 = puVar11;
          while ((puVar11 = puVar2, cVar1 == '\0' && (puVar12 == (undefined4 *)puVar11[2]))) {
            cVar1 = *(char *)((int)puVar11[1] + 0x15);
            puVar2 = (undefined4 *)puVar11[1];
            puVar12 = puVar11;
          }
        }
      }
    } while (puVar11 != puStack_48);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7c,"DEBRIEFING_BULLETS_HIT");
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_005815b0(abStack_c4,abStack_7c);
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_00580eb0(abStack_c4,&DAT_008c3954,iStack_80);
  FUN_007d4730(1);
  if (iStack_88 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00804af0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7c,"DEBRIEFING_HIT_RATIO");
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_005815b0(abStack_c4,abStack_7c);
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_00580eb0(abStack_c4,&DAT_008c3e8c,uVar7,0x25);
  FUN_007d4730(1);
  uStack_58 = (undefined1)piStack_5c[0x53];
  iStack_88 = 0;
  iStack_80 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_2c = 0;
  iStack_40 = 0;
  iStack_30 = 0;
  iStack_84 = 0;
  puStack_54 = (undefined4 *)FUN_0045baf0();
  if (puStack_54 != (undefined4 *)0x0) {
    *puStack_54 = 0;
  }
  if (puStack_54 + 1 != (undefined4 *)0x0) {
    puStack_54[1] = 0;
  }
  if (puStack_54 + 2 != (undefined4 *)0x0) {
    puStack_54[2] = 0;
  }
  *(undefined1 *)(puStack_54 + 5) = 1;
  *(undefined1 *)((int)puStack_54 + 0x15) = 0;
  *(undefined1 *)((int)puStack_54 + 0x15) = 1;
  puStack_54[1] = puStack_54;
  *puStack_54 = puStack_54;
  puStack_54[2] = puStack_54;
  uStack_50 = 0;
  FUN_006aac90();
  puVar11 = (undefined4 *)*puStack_54;
  if (puVar11 != puStack_54) {
    do {
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 8))(), piVar6 != (int *)0x0)) {
        iVar8 = (**(code **)(*piVar6 + 0x80))();
        iVar9 = (**(code **)(*piVar6 + 0x78))();
        if ((iVar8 == 0) || (iVar8 == 1)) {
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_80 = iStack_80 + uVar10;
        }
        else if (iVar9 == 2) {
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_3c = iStack_3c + uVar10;
        }
        else if ((((iVar8 == 3) || (iVar8 == 0xe)) || (iVar8 == 4)) || (iVar8 == 2)) {
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_38 = iStack_38 + uVar10;
        }
        else if (((iVar8 == 9) || (iVar8 == 0xf)) || (iVar8 == 8)) {
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_34 = iStack_34 + uVar10;
        }
        else if (iVar8 == 0xc) {
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_2c = iStack_2c + uVar10;
        }
        else if (iVar8 == 10) {
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_40 = iStack_40 + uVar10;
        }
        else if (iVar8 == 0xb) {
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_30 = iStack_30 + uVar10;
        }
        else {
          if (iVar8 != 0xd) goto LAB_006db251;
          uVar10 = (uint)*(ushort *)(puVar11 + 4);
          iStack_84 = iStack_84 + uVar10;
        }
        iStack_88 = iStack_88 + uVar10;
      }
LAB_006db251:
      if (*(char *)((int)puVar11 + 0x15) == '\0') {
        puVar12 = (undefined4 *)puVar11[2];
        if (*(char *)((int)puVar12 + 0x15) == '\0') {
          cVar1 = *(char *)((int)*puVar12 + 0x15);
          puVar11 = puVar12;
          puVar12 = (undefined4 *)*puVar12;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar12 + 0x15);
            puVar11 = puVar12;
            puVar12 = (undefined4 *)*puVar12;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar11[1] + 0x15);
          puVar2 = (undefined4 *)puVar11[1];
          puVar12 = puVar11;
          while ((puVar11 = puVar2, cVar1 == '\0' && (puVar12 == (undefined4 *)puVar11[2]))) {
            cVar1 = *(char *)((int)puVar11[1] + 0x15);
            puVar2 = (undefined4 *)puVar11[1];
            puVar12 = puVar11;
          }
        }
      }
    } while (puVar11 != puStack_54);
  }
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
  FUN_007d4730(0);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
  FUN_007d4730(1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7c,"DEBRIEFING_OVERALL_VEHICLES_DESTROYED");
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_005815b0(abStack_c4,abStack_7c);
  FUN_007d48b0(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_00580eb0(abStack_c4,&DAT_008c3954,iStack_88);
  FUN_007d4730(1);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
  FUN_007d4730(0);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
  FUN_007d4730(1);
  if (0 < iStack_80) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_TANKS_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iStack_80);
    FUN_007d4730(1);
  }
  iVar8 = iStack_3c;
  if (0 < iStack_3c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_AIRPLANES_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iVar8);
    FUN_007d4730(1);
  }
  iVar8 = iStack_38;
  if (0 < iStack_38) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_SUPPORT_VEHICLES_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iVar8);
    FUN_007d4730(1);
  }
  iVar8 = iStack_34;
  if (0 < iStack_34) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_STATIONARY_WEAPONS_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iVar8);
    FUN_007d4730(1);
  }
  iVar8 = iStack_2c;
  if (0 < iStack_2c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_CARRIERS_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iVar8);
    FUN_007d4730(1);
  }
  iVar8 = iStack_40;
  if (0 < iStack_40) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_DESTROYERS_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iVar8);
    FUN_007d4730(1);
  }
  iVar8 = iStack_30;
  if (0 < iStack_30) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_BATTLESHIPS_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iVar8);
    FUN_007d4730(1);
  }
  if (0 < iStack_84) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"DEBRIEFING_SUBMARINES_DESTROYED");
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_005815b0(abStack_c4,abStack_7c);
    FUN_007d48b0(0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    piStack_a4 = (int *)0x3f800000;
    uStack_a8 = 0x3f800000;
    FUN_00580eb0(abStack_c4,&DAT_008c3954,iStack_84);
    FUN_007d4730(1);
  }
  iVar9 = 1;
  iVar8 = (**(code **)(*DAT_0097d76c + 0x30))();
  piVar6 = piStack_5c;
  puVar11 = *(undefined4 **)(iVar8 + 4);
  if (puVar11 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    puVar12 = (undefined4 *)*puVar11;
  }
  if (puVar12 != puVar11) {
    do {
      piVar4 = (int *)FUN_00406a20();
      if ((piVar4 == piVar6) || (3 < iVar9)) break;
      puVar12 = (undefined4 *)*puVar12;
      iVar9 = iVar9 + 1;
    } while (puVar12 != *(undefined4 **)(iVar8 + 4));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  if (piVar6[0x2b] == 2) {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00973ab8 + 0x5e8);
  }
  else {
    if (piVar6[0x2b] != 1) goto LAB_006db87a;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00973ab8 + 0x588);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_1c,pbVar5);
LAB_006db87a:
  FUN_007d4e50();
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
  FUN_007d4730(0);
  piStack_a4 = (int *)0x41800000;
  uStack_a8 = 0x41800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_c4,abStack_1c);
  uStack_ac = FUN_007cfa90(*(undefined4 *)(local_60 + 4));
  uStack_b0 = 1;
  uStack_b4 = 0x6db8f8;
  FUN_007d4800();
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  uStack_ac = 0x6db913;
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar6 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,pbVar5);
  FUN_007d4730(2);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_00580eb0(abStack_c4,&DAT_008c3954,piVar6[0x52]);
  FUN_007d4730(3);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_00580eb0(abStack_c4,&DAT_008c3954,piVar6[0x4b]);
  FUN_007d4730(4);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  FUN_00580eb0(abStack_c4,&DAT_008c3954,piVar6[0x4a]);
  FUN_007d4730(5);
  piStack_a4 = (int *)0x3f800000;
  uStack_a8 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
  FUN_007d4730(6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  piStack_a4 = &local_60;
  uStack_a8 = 0x6dba1a;
  FUN_00408890();
  FUN_0045bb60();
  puStack_54 = (undefined4 *)0x0;
  uStack_50 = 0;
  piStack_a4 = &local_60;
  uStack_a8 = 0x6dba45;
  FUN_00408890();
  FUN_0045bb60();
  puStack_48 = (undefined4 *)0x0;
  uStack_44 = 0;
  piStack_a4 = &local_60;
  uStack_a8 = 0x6dba70;
  FUN_00408890();
  FUN_0045bb60();
  return;
}


