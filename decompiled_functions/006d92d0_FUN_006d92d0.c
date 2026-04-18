// Function: FUN_006d92d0
// Address: 006d92d0


undefined4 __fastcall FUN_006d92d0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  bool bVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *_Str2;
  char *_Str1;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 *puStack_16c;
  undefined1 *puStack_168;
  undefined1 *puStack_164;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_15c [8];
  undefined4 uStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  int iStack_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_8c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_70 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  uStack_13c = 0x6d92f8;
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007d0a10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  if ((undefined4 *)DAT_00a6bd20[3] == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)DAT_00a6bd20[3];
  }
  if (piVar12 == (int *)DAT_00a6bd20[3]) goto LAB_006d9b9f;
  do {
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             piVar12[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,pbVar7);
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_38);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_fc);
    uStack_13c = 0x6d935d;
    iVar8 = _stricmp(_Str1,_Str2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
    if (iVar8 == 0) break;
    piVar12 = (int *)*piVar12;
  } while (piVar12 != (int *)DAT_00a6bd20[3]);
  if (pbVar7 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  goto LAB_006d9b9f;
  *DAT_00a6bd20 = (int)pbVar7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_fc,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*DAT_00a6bd20 + 0x54));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc),local_fc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  iVar8 = **(int **)(param_1 + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc));
  uStack_13c = 0x6d93d5;
  (**(code **)(iVar8 + 0x54))();
  FUN_007d4e50();
  uStack_154 = 0x6d93f3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_14c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*DAT_00a6bd20 + 0x1c));
  uStack_154 = 0x6d9405;
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &puStack_16c,pbVar7);
  cVar5 = FUN_0045e170();
  if (cVar5 == '\0') goto LAB_006d9b9f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_fc,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*DAT_00a6bd20 + 0x1c));
  pbVar7 = local_fc;
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004421c0();
  uStack_13c = 0x6d9451;
  bVar6 = std::operator!=(pbVar9,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  if (!bVar6) goto LAB_006d9b9f;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_fc);
  if (*(int *)(DAT_00973ab8 + 0x9c) == *(int *)(*(int *)(param_1 + 8) + 0x10)) {
    switch(*(undefined4 *)(DAT_00973ab8 + 0x98)) {
    case 0:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_c4,"DEBRIEFING_DRAW");
LAB_006d9656:
      uStack_13c = 0x6d9660;
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_fc,pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_8c);
      pbVar7 = abStack_c4;
      break;
    case 1:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e0,"DEBRIEFING_MINOR_VICTORY");
LAB_006d9612:
      uStack_13c = 0x6d961c;
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_fc,pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_70);
      pbVar7 = abStack_e0;
      break;
    case 2:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_a8,"DEBRIEFING_MAJOR_VICTORY");
      uStack_13c = 0x6d950d;
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_fc,pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_54);
      pbVar7 = abStack_a8;
      break;
    case 3:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_11c,"DEBRIEFING_TOTAL_VICTORY");
LAB_006d957b:
      uStack_13c = 0x6d9585;
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_fc,pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1c);
      pbVar7 = local_11c;
      break;
    default:
      goto switchD_006d9498_default;
    }
LAB_006d967c:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
  }
  else {
    switch(*(undefined4 *)(DAT_00973ab8 + 0x98)) {
    case 0:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_11c,"DEBRIEFING_DRAW");
      goto LAB_006d957b;
    case 1:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_a8,"DEBRIEFING_MINOR_DEFEAT");
      uStack_13c = 0x6d95d2;
      pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_005815b0();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_fc,pbVar10);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_54);
      pbVar7 = abStack_a8;
      goto LAB_006d967c;
    case 2:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e0,"DEBRIEFING_MAJOR_DEFEAT");
      goto LAB_006d9612;
    case 3:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_c4,"DEBRIEFING_TOTAL_DEFEAT");
      goto LAB_006d9656;
    }
  }
switchD_006d9498_default:
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = (undefined1 *)0x6d96a6;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_15c,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_fc);
  puStack_164 = (undefined1 *)0x6d96b0;
  FUN_007d48b0();
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = (undefined1 *)0x6d96d4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             abStack_15c,"");
  puStack_164 = (undefined1 *)0x6d96de;
  FUN_007d4730();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_11c,"STATISTICS_SCORE");
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = abStack_15c;
  puStack_168 = (undefined1 *)0x6d9716;
  FUN_005815b0();
  puStack_164 = (undefined1 *)0x6d9720;
  FUN_007d48b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_168 = abStack_15c;
  puStack_164 = &DAT_008c3954;
  puStack_16c = (undefined1 *)0x6d9757;
  FUN_00580eb0();
  puStack_164 = (undefined1 *)0x6d9764;
  FUN_007d4730();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_11c,"STATISTICS_KILLS");
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = abStack_15c;
  puStack_168 = (undefined1 *)0x6d979c;
  FUN_005815b0();
  puStack_164 = (undefined1 *)0x6d97a6;
  FUN_007d48b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_168 = abStack_15c;
  puStack_164 = &DAT_008c3954;
  puStack_16c = (undefined1 *)0x6d97de;
  FUN_00580eb0();
  puStack_164 = (undefined1 *)0x6d97eb;
  FUN_007d4730();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_11c,"STATISTICS_DEATHS");
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = abStack_15c;
  puStack_168 = (undefined1 *)0x6d9823;
  FUN_005815b0();
  puStack_164 = (undefined1 *)0x6d982d;
  FUN_007d48b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_168 = abStack_15c;
  puStack_164 = &DAT_008c3954;
  puStack_16c = (undefined1 *)0x6d9865;
  FUN_00580eb0();
  puStack_164 = (undefined1 *)0x6d9872;
  FUN_007d4730();
  piVar12 = *(int **)(DAT_00973ab8 + 0x84);
  piVar1 = (int *)*piVar12;
  iVar8 = 0;
  iStack_100 = 0;
  while (piVar1 != piVar12) {
    iVar8 = iVar8 + (uint)*(ushort *)(piVar1 + 10);
    FUN_006022e0();
  }
  iStack_100 = iVar8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_11c,"STATISTICS_SHOTS_FIRD");
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = abStack_15c;
  puStack_168 = (undefined1 *)0x6d98e3;
  FUN_005815b0();
  puStack_164 = (undefined1 *)0x6d98ed;
  FUN_007d48b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_168 = abStack_15c;
  puStack_164 = &DAT_008c3954;
  puStack_16c = (undefined1 *)0x6d991c;
  FUN_00580eb0();
  puStack_164 = (undefined1 *)0x6d9929;
  FUN_007d4730();
  puVar2 = (undefined4 *)**(undefined4 **)(DAT_00973ab8 + 0x90);
  while (puVar2 != *(undefined4 **)(DAT_00973ab8 + 0x90)) {
    if (*(char *)((int)puVar2 + 0x2d) == '\0') {
      puVar3 = (undefined4 *)puVar2[2];
      if (*(char *)((int)puVar3 + 0x2d) == '\0') {
        cVar5 = *(char *)((int)*puVar3 + 0x2d);
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
        while (cVar5 == '\0') {
          cVar5 = *(char *)((int)*puVar3 + 0x2d);
          puVar2 = puVar3;
          puVar3 = (undefined4 *)*puVar3;
        }
      }
      else {
        cVar5 = *(char *)((int)puVar2[1] + 0x2d);
        puVar4 = (undefined4 *)puVar2[1];
        puVar3 = puVar2;
        while ((puVar2 = puVar4, cVar5 == '\0' && (puVar3 == (undefined4 *)puVar2[2]))) {
          cVar5 = *(char *)((int)puVar2[1] + 0x2d);
          puVar4 = (undefined4 *)puVar2[1];
          puVar3 = puVar2;
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_11c,"STATISTICS_HITS");
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = abStack_15c;
  puStack_168 = (undefined1 *)0x6d99c8;
  FUN_005815b0();
  puStack_164 = (undefined1 *)0x6d99d2;
  FUN_007d48b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_168 = abStack_15c;
  puStack_164 = &DAT_008c3954;
  puStack_16c = (undefined1 *)0x6d9a01;
  FUN_00580eb0();
  puStack_164 = (undefined1 *)0x6d9a0e;
  FUN_007d4730();
  if (iVar8 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_00804af0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_11c,"STATISTICS_HITRATIO");
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = abStack_15c;
  puStack_168 = (undefined1 *)0x6d9a63;
  FUN_005815b0();
  puStack_164 = (undefined1 *)0x6d9a6d;
  FUN_007d48b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_16c = abStack_15c;
  puStack_168 = &DAT_008c3e8c;
  puStack_164 = (undefined1 *)uVar11;
  FUN_00580eb0();
  puStack_164 = (undefined1 *)0x6d9aab;
  FUN_007d4730();
  puVar2 = (undefined4 *)**(undefined4 **)(DAT_00973ab8 + 0x78);
  while (puVar2 != *(undefined4 **)(DAT_00973ab8 + 0x78)) {
    if (*(char *)((int)puVar2 + 0x2d) == '\0') {
      puVar3 = (undefined4 *)puVar2[2];
      if (*(char *)((int)puVar3 + 0x2d) == '\0') {
        cVar5 = *(char *)((int)*puVar3 + 0x2d);
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
        while (cVar5 == '\0') {
          cVar5 = *(char *)((int)*puVar3 + 0x2d);
          puVar2 = puVar3;
          puVar3 = (undefined4 *)*puVar3;
        }
      }
      else {
        cVar5 = *(char *)((int)puVar2[1] + 0x2d);
        puVar4 = (undefined4 *)puVar2[1];
        puVar3 = puVar2;
        while ((puVar2 = puVar4, cVar5 == '\0' && (puVar3 == (undefined4 *)puVar2[2]))) {
          cVar5 = *(char *)((int)puVar2[1] + 0x2d);
          puVar4 = (undefined4 *)puVar2[1];
          puVar3 = puVar2;
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_11c,"STATISTICS_VEHICLES_DESTROYED");
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_164 = abStack_15c;
  puStack_168 = (undefined1 *)0x6d9b4f;
  FUN_005815b0();
  puStack_164 = (undefined1 *)0x6d9b59;
  FUN_007d48b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_13c = 0x3f800000;
  uStack_140 = 0x3f800000;
  puStack_168 = abStack_15c;
  puStack_164 = &DAT_008c3954;
  puStack_16c = (undefined1 *)0x6d9b88;
  FUN_00580eb0();
  puStack_164 = (undefined1 *)0x6d9b95;
  FUN_007d4730();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_fc);
LAB_006d9b9f:
  FUN_006a52d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 1;
}


