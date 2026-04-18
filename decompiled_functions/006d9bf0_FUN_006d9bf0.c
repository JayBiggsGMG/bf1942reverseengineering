// Function: FUN_006d9bf0
// Address: 006d9bf0


undefined4 __fastcall FUN_006d9bf0(int param_1)

{
  char cVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar8;
  uint uVar9;
  int *extraout_EAX;
  undefined3 uVar10;
  undefined3 extraout_var;
  int iVar11;
  int *piVar12;
  undefined1 *puStack_1ac;
  undefined4 uStack_1a4;
  undefined1 *puStack_1a0;
  char *pcStack_19c;
  char *pcStack_198;
  undefined1 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_160;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_158;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d4 [12];
  undefined1 local_c8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [68];
  
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c0b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138,"");
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c1a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4,"");
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c2c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c3e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c50;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac,"");
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c62;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c71;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c,"");
  pbStack_158 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d9c80;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,"");
  iVar11 = *DAT_009a9420;
  puStack_194 = *(undefined1 **)(*(int *)(param_1 + 8) + 0x10);
  pbStack_158 = local_138;
  pbStack_15c = local_e4;
  pbStack_160 = local_74;
  pcStack_198 = (char *)0x6d9cd8;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  pcStack_198 = (char *)0x6d9ce0;
  pcStack_198 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(pbVar3);
  pcStack_19c = "save/%s/%d/campaign.con";
  uStack_1a4 = 0x6d9cec;
  puStack_1a0 = (undefined1 *)&uStack_190;
  FUN_00580eb0();
  puStack_194 = local_c8;
  pcStack_198 = (char *)0x6d9d02;
  FUN_00445ad0();
  cVar1 = (**(code **)(iVar11 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffebc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_160);
  *(undefined1 *)(param_1 + 0x70) = 0;
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    FUN_00445040();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    *(undefined1 *)(param_1 + 0x70) = 1;
  }
  FUN_007d4e50();
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0x80);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004421c0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar3,pbVar4);
  *(undefined1 *)(param_1 + 0x72) = 0;
  bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (pbVar3);
  if ((bVar2) && (*(char *)(param_1 + 0x70) != '\0')) {
    FUN_004498b0();
    FUN_00445040();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_004421c0();
  }
  else {
    bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (pbVar3);
    if (!bVar2) goto LAB_006d9e6a;
    *(undefined1 *)(param_1 + 0x72) = 1;
    iVar11 = FUN_004444b0();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(*(int *)(iVar11 + 4) + 4) + 8);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar3,pbVar4);
LAB_006d9e6a:
  iVar11 = 0;
  if ((undefined4 *)DAT_00a6bd20[3] == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)DAT_00a6bd20[3];
  }
  if (piVar12 != (int *)DAT_00a6bd20[3]) {
    do {
      iVar11 = piVar12[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_160,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar11 + 0x1c));
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x80));
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_160);
      iVar7 = _stricmp(pcVar6,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_160);
      if (iVar7 == 0) break;
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)DAT_00a6bd20[3]);
  }
  *DAT_00a6bd20 = iVar11;
  piVar12 = DAT_00a6bd20;
  if ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*DAT_00a6bd20
      != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_160,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               *DAT_00a6bd20);
    pbVar8 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_005815b0();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_1 + 0x2c),pbVar8);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)abStack_f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_160);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_10c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (*DAT_00a6bd20 + 0x1c));
    iVar11 = FUN_004444b0();
    if (*(undefined4 **)(iVar11 + 4) == (undefined4 *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)**(undefined4 **)(iVar11 + 4);
    }
    iVar11 = FUN_004444b0();
    if (piVar12 != *(int **)(iVar11 + 4)) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_128,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar12 + 2));
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(abStack_10c);
        pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(abStack_128);
        iVar11 = _stricmp(pcVar6,pcVar5);
        if (iVar11 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128)
          ;
          break;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffebc,abStack_128);
        uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffebc,"_",0);
        while (uVar9 != 0xffffffff) {
          uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0xfffffebc,"_",0);
          uStack_188 = 0x6da003;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffebc,uVar9,1," ");
          uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xfffffebc,"_",0);
        }
        uStack_188 = 0x3f800000;
        puStack_1ac = (undefined1 *)&uStack_1a4;
        FUN_005815b0();
        puStack_1ac = (undefined1 *)0x6da055;
        FUN_007d48b0();
        uStack_188 = 0x3f800000;
        puStack_1ac = (undefined1 *)0x6da079;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_1a4,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffebc);
        puStack_1ac = (undefined1 *)0x6da083;
        FUN_007d4730();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffebc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128);
        piVar12 = (int *)*piVar12;
        iVar11 = FUN_004444b0();
      } while (piVar12 != (int *)*(int *)(iVar11 + 4));
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_160,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (*DAT_00a6bd20 + 0x54));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xc),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_160);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_160);
    iVar11 = **(int **)(param_1 + 0x28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xc));
    (**(code **)(iVar11 + 0x54))();
    uStack_188 = 0x3f800000;
    uStack_18c = 0x3f800000;
    uStack_190 = 0x3f800000;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&puStack_1ac,
               (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)(param_1 + 0x2c));
    FUN_007d48b0(0);
    uStack_188 = 0x3f800000;
    uStack_18c = 0x3f800000;
    uStack_190 = 0x3f800000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_1ac,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               *DAT_00a6bd20);
    FUN_007d4730(2);
    FUN_007cfdb0();
    uStack_188 = 0x6da16c;
    (**(code **)(**(int **)(param_1 + 0x78) + 0x70))();
    FUN_007d4030();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
    piVar12 = extraout_EAX;
  }
  uVar10 = (undefined3)((uint)piVar12 >> 8);
  if (cVar1 == '\0') {
    FUN_006d92d0();
    uVar10 = extraout_var;
  }
  return CONCAT31(uVar10,1);
}


