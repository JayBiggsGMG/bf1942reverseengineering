// Function: FUN_006b2280
// Address: 006b2280


void __thiscall FUN_006b2280(int param_1,int param_2)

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
  undefined1 auStack_20c [20];
  undefined4 uStack_1f8;
  undefined4 uStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1ec;
  undefined4 uStack_1e8;
  uint uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [20];
  undefined4 uStack_1c0;
  int iVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  double local_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_dc [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_c0 [28];
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_a4 [8];
  basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_> local_9c [128];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  std::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_a4,3);
  local_154 = (double)*(float *)(param_2 + 0x14);
  FUN_00581960();
  iVar1 = FUN_00804af0();
  local_154 = (double)CONCAT44(local_154._4_4_,iVar1);
  if (iVar1 < 0) {
    FUN_006b21e0();
    goto LAB_006b28ac;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x3c),(uint)local_170,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_14c,"VOTEFEEDBACK_MAP");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe64,local_170);
    uStack_1c0 = 0x6b231b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe48,"#MAPNAME#");
    FUN_005815b0();
    pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_006b2060();
    std::operator<<(local_9c,pbVar2);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_130);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
LAB_006b255a:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
  }
  else {
    if (iVar1 == 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_170,"VOTEFEEDBACK_KICK");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe64,"#PLAYERID");
      uStack_1e8 = *(undefined4 *)(param_2 + 0x10);
      uVar10 = 0;
      pbVar4 = local_f8;
      pbStack_1ec = local_114;
      uStack_1f0 = 0x6b23c3;
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_006b1ff0();
      uStack_1e8 = 0x6b23cb;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (this,(uint)pbVar4,uVar10);
      uStack_1e8 = 0x6b23de;
      pcVar3 = (char *)std::operator+((char *)local_14c,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&DAT_008d58e4);
      std::operator+(abStack_1d4,pcVar3);
      uStack_1f8 = 0x6b23f8;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1f0,"#PLAYERNAME#");
      FUN_005815b0(auStack_20c,local_170);
      FUN_006b2060();
      pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_006b2100();
      std::operator<<(local_9c,pbVar2);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_130);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      pbVar4 = local_114;
LAB_006b2550:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
      goto LAB_006b255a;
    }
    if (iVar1 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_170,"VOTEFEEDBACK_TEAMKICK");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe64,"#PLAYERID");
      uStack_1e8 = *(undefined4 *)(param_2 + 0x10);
      uVar10 = 0;
      pbVar2 = local_130;
      pbStack_1ec = local_14c;
      uStack_1f0 = 0x6b24b7;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_006b1ff0();
      uStack_1e8 = 0x6b24bf;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (pbVar4,(uint)pbVar2,uVar10);
      uStack_1e8 = 0x6b24d2;
      pcVar3 = (char *)std::operator+((char *)local_f8,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&DAT_008d58e4);
      std::operator+(abStack_1d4,pcVar3);
      uStack_1f8 = 0x6b24ec;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1f0,"#PLAYERNAME#");
      FUN_005815b0(auStack_20c,local_170);
      FUN_006b2060();
      pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)FUN_006b2100();
      std::operator<<(local_9c,pbVar2);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_114);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_130);
      pbVar4 = local_14c;
      goto LAB_006b2550;
    }
  }
  std::operator<<(local_9c,(ushort *)&DAT_0091e530);
  if (*(int *)(param_2 + 4) == 0) {
    puVar15 = (ushort *)&DAT_0091e528;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x74),(uint)local_130,0);
    pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_006b1e40();
    puVar12 = (ushort *)&DAT_0091e520;
    pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_006b1e40();
    pbVar6 = std::operator<<(local_9c,(ushort *)&DAT_0091e51c);
    pbVar6 = std::operator<<(pbVar6,pbVar5);
    pbVar6 = std::operator<<(pbVar6,puVar12);
    pbVar6 = std::operator<<(pbVar6,pbVar2);
    std::operator<<(pbVar6,puVar15);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)local_114);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_130);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_14c,"VOTE_NEEDED");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_170,"VOTE_CAST");
  puVar16 = (ushort *)&DAT_0091e500;
  pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_005815b0();
  iVar1 = *(int *)(param_2 + 0xc);
  puVar13 = (ushort *)&DAT_008d636c;
  puVar15 = (ushort *)&DAT_0091e4f8;
  pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_005815b0();
  iVar11 = *(int *)(param_2 + 8);
  puVar12 = (ushort *)&DAT_008d636c;
  pbVar6 = std::operator<<(local_9c,(ushort *)&DAT_0091e4f4);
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
              *)local_114);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_c0,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(*(int *)(DAT_00a5c630 + 0x18) + 0x9ac));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_dc,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(*(int *)(DAT_00a5c630 + 0x18) + 0x9c8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_130,"VOTE_TIME_LEFT");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c,"VOTE_NO");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170,"VOTE_YES")
  ;
  puVar17 = (ushort *)&DAT_008d6370;
  puVar14 = (ushort *)&DAT_0091e4c8;
  iVar1 = local_154._0_4_;
  pbVar7 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_005815b0();
  puVar16 = (ushort *)&DAT_0091e4c0;
  pbVar2 = local_dc;
  puVar13 = (ushort *)&DAT_0091e51c;
  pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_005815b0();
  puVar15 = (ushort *)&DAT_0091e4c0;
  pbVar5 = local_c0;
  puVar12 = (ushort *)&DAT_0091e51c;
  pbVar9 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_005815b0();
  pbVar6 = std::operator<<(local_9c,(ushort *)&DAT_0091e4b8);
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
              *)local_114);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_f8);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_130);
  std::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::str(local_a4);
  FUN_006b1f90();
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
LAB_006b28ac:
  std::
  basic_stringstream<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::_vbase_destructor_(local_a4);
  return;
}


