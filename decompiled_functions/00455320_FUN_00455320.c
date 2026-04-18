// Function: FUN_00455320
// Address: 00455320


undefined4 __fastcall FUN_00455320(int param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int *piVar9;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_280;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_27c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_278;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_274;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_270;
  undefined4 auStack_240 [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_224 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_218 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_208 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [4];
  undefined1 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_19c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_104 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [32];
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [44];
  
  FUN_0044c890();
  *(undefined1 *)(param_1 + 0x89c) = 1;
  (**(code **)(*DAT_009a9420 + 0x98))();
  FUN_004536e0();
  iVar4 = FUN_0045baf0();
  if (iVar4 != 0) {
    *(int *)iVar4 = iVar4;
  }
  if ((int *)(iVar4 + 4) != (int *)0x0) {
    *(int *)(iVar4 + 4) = iVar4;
  }
  auStack_240[0] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_218,"Mods");
  iVar4 = (**(code **)(*DAT_009a2380 + 0x28))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_224);
  if (iVar4 == 0) {
    FUN_0044dc40();
    pbStack_270 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  &stack0xfffffdb8;
    pbStack_274 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x4553fd;
    FUN_00478870();
    FUN_0045bb60();
    FUN_0044c910();
    return 0;
  }
  if (unaff_ESI == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*unaff_ESI;
  }
  for (; puVar5 != unaff_ESI; puVar5 = (undefined4 *)*puVar5) {
    iVar4 = *(int *)(param_1 + 0x880);
    if (iVar4 != 0) {
      iVar1 = *(int *)(param_1 + 0x884);
      for (; iVar4 != iVar1; iVar4 = iVar4 + 0x1c) {
        FUN_0040c8d0();
      }
      FUN_0045bb60();
    }
    *(undefined4 *)(param_1 + 0x880) = 0;
    *(undefined4 *)(param_1 + 0x884) = 0;
    *(undefined4 *)(param_1 + 0x888) = 0;
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x860),"");
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x844),pbVar6);
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x828),pbVar6);
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x80c),pbVar6);
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x7f0),pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x7d4),pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_208,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar5 + 2));
    uStack_1ec = *(undefined1 *)(puVar5 + 9);
    uStack_1e0 = puVar5[0xc];
    uStack_1e8 = puVar5[10];
    uStack_1dc = puVar5[0xd];
    uStack_1d4 = puVar5[0xf];
    uStack_1d8 = puVar5[0xe];
    uStack_1d0 = puVar5[0x10];
    uStack_1cc = puVar5[0x11];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               auStack_240,abStack_208);
    pbStack_270 = abStack_224;
    pbStack_274 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x45555f;
    FUN_00580eb0();
    cVar2 = (**(code **)(*DAT_009a2380 + 0x10))();
    if (cVar2 != '\0') {
      (**(code **)(*DAT_009a9420 + 0x94))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190,"");
      pbStack_270 = abStack_1ac;
      pbStack_274 = abStack_13c;
      pbStack_278 = abStack_158;
      pbStack_27c = abStack_120;
      pbStack_280 = abStack_1c8;
      (**(code **)(*DAT_009a9420 + 0x20))(abStack_224,abStack_190,abStack_104);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_1d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_19c);
      uVar7 = (**(code **)(*DAT_009a9420 + 0x90))();
      *(undefined4 *)(param_1 + 0x88c) = uVar7;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x7d4),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 auStack_240);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x80c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_280,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 auStack_240);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00452d70(abStack_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar6,pbVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      pbStack_270 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x45573d;
      bVar3 = std::operator==(pbVar6,"Menu/serverInfo/unknown_game.tga");
      if (bVar3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (pbVar6,"");
      }
      iVar4 = *(int *)(param_1 + 0x7cc);
      iVar1 = *(int *)(iVar4 + 4);
      piVar9 = (int *)FUN_0045baf0();
      if (piVar9 != (int *)0x0) {
        *piVar9 = iVar4;
        piVar9[1] = iVar1;
        FUN_0044c890();
      }
      FUN_00448110();
      *(int **)(iVar4 + 4) = piVar9;
      *(int **)piVar9[1] = piVar9;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_224);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               auStack_240);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_208);
  }
  FUN_0044dc40();
  *(undefined1 *)(param_1 + 0x89c) = 0;
  (**(code **)(*DAT_009a9420 + 0x98))();
  if (unaff_EDI == (undefined4 *)0x0) {
    pbStack_270 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
  }
  else {
    pbStack_270 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  *unaff_EDI;
  }
  pbStack_274 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                &stack0xfffffdb4;
  pbStack_278 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x45580f;
  FUN_00478870();
  pbStack_270 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x455819;
  FUN_0045bb60();
  if (iStack_40 != 0) {
    for (; iStack_40 != iStack_3c; iStack_40 = iStack_40 + 0x1c) {
      pbStack_270 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x455848;
      FUN_0040c8d0();
    }
    pbStack_270 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x45585c;
    FUN_0045bb60();
  }
  iStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  return 1;
}


