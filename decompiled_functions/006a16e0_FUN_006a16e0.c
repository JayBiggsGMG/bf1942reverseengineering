// Function: FUN_006a16e0
// Address: 006a16e0


undefined4 __fastcall FUN_006a16e0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3e8 [20];
  undefined4 uStack_3d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3cc [20];
  undefined4 uStack_3b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3b0 [24];
  undefined4 uStack_398;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_390 [20];
  undefined4 uStack_37c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_374 [20];
  undefined4 uStack_360;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_358 [20];
  undefined4 uStack_344;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_33c [20];
  undefined4 uStack_328;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_320 [20];
  undefined4 uStack_30c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_304 [20];
  undefined4 uStack_2f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2e8 [20];
  undefined4 uStack_2d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2cc [20];
  undefined4 uStack_2b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b0 [20];
  undefined4 uStack_29c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_294 [20];
  undefined4 uStack_280;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_278 [20];
  undefined4 uStack_264;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_25c [20];
  undefined4 uStack_248;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_240 [20];
  undefined4 uStack_22c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_224 [20];
  undefined4 uStack_210;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_208 [8];
  undefined4 uStack_200;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f8 [4];
  undefined4 uStack_1f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ec [12];
  undefined4 uStack_1e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d0 [12];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  char *pcStack_1bc;
  uint local_19c;
  undefined4 uStack_194;
  undefined4 local_190;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [28];
  int iStack_15c;
  char acStack_158 [128];
  char acStack_d8 [16];
  char acStack_c8 [8];
  char acStack_c0 [8];
  char acStack_b8 [64];
  char acStack_78 [4];
  char acStack_74 [4];
  char acStack_70 [16];
  char acStack_60 [8];
  char acStack_58 [2];
  char acStack_56 [8];
  char acStack_4e [2];
  char acStack_4c [2];
  char acStack_4a [2];
  char acStack_48 [2];
  char acStack_46 [16];
  char acStack_36 [2];
  char acStack_34 [16];
  char acStack_24 [8];
  char acStack_1c [16];
  char acStack_c [12];
  
  local_190 = param_1;
  if (*(int *)(DAT_0095f2e0 + 4) != 0) {
    FUN_00583840();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe2c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    pcStack_1bc = (char *)FUN_00445c40();
    uStack_1c0 = 0x6a173a;
    cVar1 = FUN_00583a20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_18c);
    if ((cVar1 != '\0') && (uVar2 = FUN_005838c0(), uVar2 % 0x14e == 0)) {
      uStack_194 = 0;
      uVar2 = FUN_005838c0();
      if (uVar2 / 0x14e != 0) {
        do {
          FUN_00583890();
          pcStack_1bc = (char *)0x6a17cf;
          iVar3 = FUN_0045baf0();
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1d0,acStack_c);
            uStack_1f4 = 0x6a1802;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1ec,acStack_1c);
            uStack_210 = 0x6a1815;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_208,acStack_24);
            uStack_22c = 0x6a1828;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_224,acStack_34);
            uStack_248 = 0x6a183b;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_240,acStack_46);
            uStack_264 = 0x6a184e;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_25c,acStack_36);
            uStack_280 = 0x6a1861;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_278,acStack_48);
            uStack_29c = 0x6a1874;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_294,acStack_4a);
            uStack_2b8 = 0x6a1887;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_2b0,acStack_4c);
            uStack_2d4 = 0x6a189a;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_2cc,acStack_4e);
            uStack_2f0 = 0x6a18ad;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_2e8,acStack_56);
            uStack_30c = 0x6a18c0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_304,acStack_58);
            uStack_328 = 0x6a18d3;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_320,acStack_60);
            uStack_344 = 0x6a18e6;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_33c,acStack_70);
            uStack_360 = 0x6a18f9;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_358,acStack_74);
            uStack_37c = 0x6a190c;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_374,acStack_78);
            uStack_398 = 0x6a191f;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_390,acStack_b8);
            uStack_398 = 0x6a1929;
            atoi(acStack_c0);
            uStack_3b8 = 0x6a1940;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_3b0,acStack_c8);
            uStack_3d4 = 0x6a1953;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_3cc,acStack_d8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_3e8,acStack_158);
            iVar3 = FUN_0069f080();
          }
          *(undefined4 *)(iVar3 + 0x250) = 0xffffffff;
          pcStack_1bc = (char *)0x6a1987;
          iVar4 = atoi(acStack_c8);
          pcStack_1bc = (char *)0x6a199e;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_178,acStack_d8);
          pcStack_1bc = (char *)0x6a19b3;
          iStack_15c = iVar4;
          piVar5 = (int *)FUN_00403f40();
          *piVar5 = iVar3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_178)
          ;
          pcStack_1bc = (char *)0x6a19c9;
          iVar3 = atoi(acStack_c0);
          pcStack_1bc = (char *)0x6a19e0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_194,acStack_d8);
          pcStack_1bc = (char *)&uStack_194;
          uStack_1c0 = 0x6a19ef;
          iVar4 = FUN_00470370();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_194);
          if (iVar4 == 0) {
            uStack_1e0 = 0x6a1a1b;
            pcStack_1bc = (char *)iVar3;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffe28,acStack_d8);
            uStack_200 = 0x6a1a2d;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1f8,"gamespy");
            FUN_00470820();
            pcStack_1bc = "hostport";
            uStack_1c0 = 1;
            uStack_1c4 = 0x6a1a4c;
            FUN_004711d0();
          }
          local_19c = local_19c + 1;
          uVar2 = FUN_005838c0();
        } while (local_19c < uVar2 / 0x14e);
      }
      FUN_006a2ed0();
      FUN_00583870();
      FUN_00583850();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return 1;
    }
    FUN_00583850();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 0;
}


