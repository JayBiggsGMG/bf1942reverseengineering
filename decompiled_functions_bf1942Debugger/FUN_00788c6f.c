/*
 * Program: BF1942_r.exe
 * Function: FUN_00788c6f
 * Entry: 00788c6f
 * Naming: address-based
 */


void FUN_00788c6f(int param_1)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_> *pbVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar8;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar9;
  int in_ECX;
  undefined1 auStack_218 [20];
  undefined4 uStack_204;
  undefined4 uStack_1fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1f8;
  undefined4 uStack_1f4;
  uint uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [20];
  undefined4 uStack_1cc;
  int iVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_180 [28];
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_164 [8];
  basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_> local_15c [128];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_dc [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined8 local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  int local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  local_c = in_ECX;
  std::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_164,3);
  local_34 = (double)*(float *)(param_1 + 0x14);
  FUN_00602944();
  iVar1 = FUN_00921ea8();
  local_34 = (double)CONCAT44(iVar1,(undefined4)local_34);
  if (iVar1 < 0) {
    FUN_00788aec();
    goto LAB_007891d5;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x3c),(uint)local_2c,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"VOTEFEEDBACK_MAP");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe58,local_2c);
    uStack_1cc = 0x788d06;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe3c,"#MAPNAME#");
    FUN_0060237b();
    pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_00788788();
    std::operator<<(local_15c,pbVar2);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
LAB_00788f0e:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  else {
    if (iVar1 == 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"VOTEFEEDBACK_KICK");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe58,"#PLAYERID");
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                &stack0xfffffe3c;
      local_10 = abStack_1e0;
      uVar10 = 0;
      pbVar4 = local_88;
      uStack_1f4 = *(undefined4 *)(param_1 + 0x10);
      pbStack_1f8 = local_a4;
      uStack_1fc = 0x788d9a;
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0078872d();
      uStack_1f4 = 0x788da2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (this,(uint)pbVar4,uVar10);
      uStack_1f4 = 0x788db1;
      pcVar3 = (char *)std::operator+((char *)local_50,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&DAT_00b0b8a8);
      std::operator+(local_10,pcVar3);
      uStack_204 = 0x788dce;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1fc,"#PLAYERNAME#");
      FUN_0060237b(auStack_218,local_2c);
      FUN_00788788();
      pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_00788811();
      std::operator<<(local_15c,pbVar2);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      pbVar4 = local_a4;
LAB_00788f05:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
      goto LAB_00788f0e;
    }
    if (iVar1 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"VOTEFEEDBACK_TEAMKICK");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe58,"#PLAYERID");
      local_10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe3c;
      local_8 = abStack_1e0;
      uVar10 = 0;
      pbVar2 = local_6c;
      uStack_1f4 = *(undefined4 *)(param_1 + 0x10);
      pbStack_1f8 = local_50;
      uStack_1fc = 0x788e7b;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0078872d();
      uStack_1f4 = 0x788e83;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (pbVar4,(uint)pbVar2,uVar10);
      uStack_1f4 = 0x788e92;
      pcVar3 = (char *)std::operator+((char *)local_88,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&DAT_00b0b8a8);
      std::operator+(local_8,pcVar3);
      uStack_204 = 0x788eaf;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1fc,"#PLAYERNAME#");
      FUN_0060237b(auStack_218,local_2c);
      FUN_00788788();
      pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_00788811();
      std::operator<<(local_15c,pbVar2);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_6c);
      pbVar4 = local_50;
      goto LAB_00788f05;
    }
  }
  std::operator<<(local_15c,(ushort *)&DAT_00b31c0c);
  if (*(int *)(param_1 + 4) == 0) {
    puVar15 = (ushort *)&DAT_00b8cce4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (local_c + 0x74),(uint)local_6c,0);
    pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_007885bd();
    puVar12 = (ushort *)&DAT_00b8ccdc;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_007885bd();
    pbVar6 = std::operator<<(local_15c,(ushort *)&DAT_00b8ccd8);
    pbVar6 = std::operator<<(pbVar6,pbVar5);
    pbVar6 = std::operator<<(pbVar6,puVar12);
    pbVar6 = std::operator<<(pbVar6,pbVar2);
    std::operator<<(pbVar6,puVar15);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)local_a4);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_6c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_50,"VOTE_NEEDED");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"VOTE_CAST")
  ;
  puVar16 = (ushort *)&DAT_00b8ccbc;
  pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_0060237b();
  puVar13 = (ushort *)&DAT_00b0c958;
  iVar1 = *(int *)(param_1 + 0xc);
  puVar15 = (ushort *)&DAT_00b8ccb4;
  pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_0060237b();
  puVar12 = (ushort *)&DAT_00b0c958;
  iVar11 = *(int *)(param_1 + 8);
  pbVar6 = std::operator<<(local_15c,(ushort *)&DAT_00b8ccb0);
  pbVar6 = std::basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_>::operator<<
                     (pbVar6,iVar11);
  pbVar6 = std::operator<<(pbVar6,puVar12);
  pbVar6 = std::operator<<(pbVar6,pbVar5);
  pbVar6 = std::operator<<(pbVar6,puVar15);
  pbVar6 = std::basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_>::operator<<
                     (pbVar6,iVar1);
  pbVar6 = std::operator<<(pbVar6,puVar13);
  pbVar6 = std::operator<<(pbVar6,pbVar2);
  std::operator<<(pbVar6,puVar16);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_a4);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  thunk_FUN_004a93c3();
  thunk_FUN_004a93c3();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_6c,"VOTE_TIME_LEFT");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"VOTE_NO");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"VOTE_YES");
  puVar17 = (ushort *)&DAT_00b0c95c;
  puVar14 = (ushort *)&DAT_00b8cc84;
  iVar1 = local_34._4_4_;
  pbVar7 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_0060237b();
  puVar16 = (ushort *)&DAT_00b8cc7c;
  pbVar2 = local_dc;
  puVar13 = (ushort *)&DAT_00b8ccd8;
  pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_0060237b();
  puVar15 = (ushort *)&DAT_00b8cc7c;
  pbVar5 = local_c0;
  puVar12 = (ushort *)&DAT_00b8ccd8;
  pbVar9 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_0060237b();
  pbVar6 = std::operator<<(local_15c,(ushort *)&DAT_00b8cc74);
  pbVar6 = std::operator<<(pbVar6,pbVar9);
  pbVar6 = std::operator<<(pbVar6,puVar12);
  pbVar6 = std::operator<<(pbVar6,pbVar5);
  pbVar6 = std::operator<<(pbVar6,puVar15);
  pbVar6 = std::operator<<(pbVar6,pbVar8);
  pbVar6 = std::operator<<(pbVar6,puVar13);
  pbVar6 = std::operator<<(pbVar6,pbVar2);
  pbVar6 = std::operator<<(pbVar6,puVar16);
  pbVar6 = std::operator<<(pbVar6,pbVar7);
  pbVar6 = std::operator<<(pbVar6,puVar14);
  pbVar6 = std::basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_>::operator<<
                     (pbVar6,iVar1);
  std::operator<<(pbVar6,puVar17);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_a4);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_88);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_180);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_6c);
  std::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::str(local_164);
  FUN_007886ea();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_dc);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_c0);
LAB_007891d5:
  std::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::_vbase_destructor_(local_164);
  return;
}


