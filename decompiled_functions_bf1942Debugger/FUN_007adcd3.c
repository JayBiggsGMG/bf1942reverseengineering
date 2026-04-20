/*
 * Program: BF1942_r.exe
 * Function: FUN_007adcd3
 * Entry: 007adcd3
 * Naming: address-based
 */


undefined4 FUN_007adcd3(void)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  char *_Str1;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar8;
  int in_ECX;
  undefined1 *puStack_174;
  undefined1 *puStack_170;
  undefined1 *puStack_16c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_164 [8];
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  undefined1 auStack_154 [12];
  undefined4 uStack_148;
  undefined4 uStack_144;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_f4 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_d8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int *local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int *local_c;
  int *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
  uStack_144 = 0x7adcfd;
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e531c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_110,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  local_8 = (int *)0x0;
  if ((undefined4 *)DAT_00d16f88[3] != (undefined4 *)0x0) {
    local_8 = *(int **)DAT_00d16f88[3];
  }
  if (local_8 == (int *)DAT_00d16f88[3]) goto LAB_007ae458;
  do {
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_8[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pbVar4);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_110);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_4c);
    uStack_144 = 0x7add5a;
    iVar6 = _stricmp(_Str1,pcVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    if (iVar6 == 0) break;
    local_8 = (int *)*local_8;
  } while (local_8 != (int *)DAT_00d16f88[3]);
  if (pbVar4 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  goto LAB_007ae458;
  *DAT_00d16f88 = (int)pbVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*DAT_00d16f88 + 0x54));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc),local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  iVar6 = **(int **)(in_ECX + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc));
  uStack_144 = 0x7addd0;
  (**(code **)(iVar6 + 0x54))();
  FUN_008e8c9b();
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x10);
  puStack_158 = auStack_154;
  uStack_15c = 0x7addee;
  thunk_FUN_0046ffdd();
  uStack_15c = 0x7addfa;
  puStack_158 = (undefined1 *)uVar1;
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &puStack_174,pbVar4);
  cVar2 = thunk_FUN_00498e0d();
  if (cVar2 == '\0') goto LAB_007ae458;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*DAT_00d16f88 + 0x1c));
  pbVar4 = local_4c;
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_0047087d();
  uStack_144 = 0x7ade43;
  bVar3 = std::operator!=(pbVar7,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  if (!bVar3) goto LAB_007ae458;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_4c);
  iVar6 = *(int *)(DAT_00c1de90 + 0x98);
  if (*(int *)(DAT_00c1de90 + 0x9c) == *(int *)(*(int *)(in_ECX + 8) + 0x10)) {
    if (iVar6 == 0) {
      pcVar5 = "DEBRIEFING_DRAW";
LAB_007adece:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,pcVar5);
      uStack_144 = 0x7adee9;
      pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_4c,pbVar8);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_12c);
      pbVar4 = local_2c;
      goto LAB_007adfa4;
    }
    if (iVar6 == 1) {
      pcVar5 = "DEBRIEFING_MINOR_VICTORY";
LAB_007adf0c:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,pcVar5);
      uStack_144 = 0x7adf24;
      pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_4c,pbVar8);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_f4);
      pbVar4 = local_a0;
      goto LAB_007adfa4;
    }
    if (iVar6 == 2) {
      pcVar5 = "DEBRIEFING_MAJOR_VICTORY";
      goto LAB_007adf41;
    }
    if (iVar6 == 3) {
      pcVar5 = "DEBRIEFING_TOTAL_VICTORY";
      goto LAB_007adf76;
    }
  }
  else {
    if (iVar6 == 0) {
      pcVar5 = "DEBRIEFING_DRAW";
LAB_007adf76:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,pcVar5);
      uStack_144 = 0x7adf8e;
      pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_4c,pbVar8);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_bc);
      pbVar4 = local_68;
    }
    else {
      if (iVar6 != 1) {
        if (iVar6 == 2) {
          pcVar5 = "DEBRIEFING_MAJOR_DEFEAT";
          goto LAB_007adf0c;
        }
        if (iVar6 != 3) goto LAB_007adfaa;
        pcVar5 = "DEBRIEFING_TOTAL_DEFEAT";
        goto LAB_007adece;
      }
      pcVar5 = "DEBRIEFING_MINOR_DEFEAT";
LAB_007adf41:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,pcVar5);
      uStack_144 = 0x7adf59;
      pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_0060237b();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_4c,pbVar8);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_d8);
      pbVar4 = local_84;
    }
LAB_007adfa4:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  }
LAB_007adfaa:
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = (undefined1 *)0x7adfd1;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_164,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_4c);
  puStack_16c = (undefined1 *)0x7adfdb;
  FUN_008e87c8();
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = (undefined1 *)0x7ae003;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             abStack_164,"");
  puStack_16c = (undefined1 *)0x7ae00d;
  FUN_008e8665();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"STATISTICS_SCORE");
  puStack_16c = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_170 = (undefined1 *)0x7ae044;
  FUN_0060237b();
  puStack_16c = (undefined1 *)0x7ae04e;
  FUN_008e87c8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  puStack_170 = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = &DAT_00af43a8;
  puStack_174 = (undefined1 *)0x7ae089;
  FUN_00601cbf();
  puStack_16c = (undefined1 *)0x7ae096;
  FUN_008e8665();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"STATISTICS_KILLS");
  puStack_16c = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_170 = (undefined1 *)0x7ae0cd;
  FUN_0060237b();
  puStack_16c = (undefined1 *)0x7ae0d7;
  FUN_008e87c8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  puStack_170 = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = &DAT_00af43a8;
  puStack_174 = (undefined1 *)0x7ae10d;
  FUN_00601cbf();
  puStack_16c = (undefined1 *)0x7ae11a;
  FUN_008e8665();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"STATISTICS_DEATHS");
  puStack_16c = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_170 = (undefined1 *)0x7ae151;
  FUN_0060237b();
  puStack_16c = (undefined1 *)0x7ae15b;
  FUN_008e87c8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  puStack_170 = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = &DAT_00af43a8;
  puStack_174 = (undefined1 *)0x7ae191;
  FUN_00601cbf();
  puStack_16c = (undefined1 *)0x7ae19e;
  FUN_008e8665();
  local_8 = *(int **)(DAT_00c1de90 + 0x84);
  local_10 = 0;
  local_c = (int *)*local_8;
  if (local_c != local_8) {
    do {
      local_10 = local_10 + (uint)*(ushort *)(local_c + 10);
      thunk_FUN_00476f4d();
    } while (local_c != local_8);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"STATISTICS_SHOTS_FIRD");
  puStack_16c = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_170 = (undefined1 *)0x7ae207;
  FUN_0060237b();
  puStack_16c = (undefined1 *)0x7ae211;
  FUN_008e87c8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  puStack_170 = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = &DAT_00af43a8;
  puStack_174 = (undefined1 *)0x7ae241;
  FUN_00601cbf();
  puStack_16c = (undefined1 *)0x7ae24e;
  FUN_008e8665();
  local_30 = *(int **)(DAT_00c1de90 + 0x90);
  local_c = (int *)*local_30;
  local_8 = (int *)0x0;
  if (local_c != local_30) {
    do {
      local_8 = (int *)((int)local_8 + (uint)*(ushort *)(local_c + 10));
      thunk_FUN_00476f4d();
    } while (local_c != local_30);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"STATISTICS_HITS");
  puStack_16c = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_170 = (undefined1 *)0x7ae2b7;
  FUN_0060237b();
  puStack_16c = (undefined1 *)0x7ae2c1;
  FUN_008e87c8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  puStack_170 = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = &DAT_00af43a8;
  puStack_174 = (undefined1 *)0x7ae2f1;
  FUN_00601cbf();
  puStack_16c = (undefined1 *)0x7ae2fe;
  FUN_008e8665();
  if (local_10 == 0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8 = (int *)FUN_00921ea8();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"STATISTICS_HITRATIO");
  puStack_16c = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_170 = (undefined1 *)0x7ae355;
  FUN_0060237b();
  puStack_16c = (undefined1 *)0x7ae35f;
  FUN_008e87c8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  puStack_174 = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = (undefined1 *)local_8;
  puStack_170 = &DAT_00af4c04;
  FUN_00601cbf();
  puStack_16c = (undefined1 *)0x7ae3a2;
  FUN_008e8665();
  local_30 = *(int **)(DAT_00c1de90 + 0x78);
  local_c = (int *)*local_30;
  local_8 = (int *)0x0;
  if (local_c != local_30) {
    do {
      local_8 = (int *)((int)local_8 + (uint)*(ushort *)(local_c + 10));
      thunk_FUN_00476f4d();
    } while (local_c != local_30);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"STATISTICS_VEHICLES_DESTROYED");
  puStack_16c = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_170 = (undefined1 *)0x7ae408;
  FUN_0060237b();
  puStack_16c = (undefined1 *)0x7ae412;
  FUN_008e87c8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  puStack_170 = abStack_164;
  uStack_144 = 0x3f800000;
  uStack_148 = 0x3f800000;
  puStack_16c = &DAT_00af43a8;
  puStack_174 = (undefined1 *)0x7ae442;
  FUN_00601cbf();
  puStack_16c = (undefined1 *)0x7ae44f;
  FUN_008e8665();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_4c);
LAB_007ae458:
  FUN_0077bb91();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
  return 1;
}


