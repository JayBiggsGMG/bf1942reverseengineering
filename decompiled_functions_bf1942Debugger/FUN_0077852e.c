/*
 * Program: BF1942_r.exe
 * Function: FUN_0077852e
 * Entry: 0077852e
 * Naming: address-based
 */


undefined1 FUN_0077852e(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ec [8];
  undefined4 uStack_1e4;
  undefined4 uStack_1d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d0 [8];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1bc;
  char local_1a8 [128];
  char local_128 [16];
  char local_118 [8];
  char local_110 [8];
  char local_108 [64];
  char local_c8 [4];
  char local_c4 [4];
  char local_c0 [16];
  char local_b0 [8];
  char local_a8 [2];
  char local_a6 [8];
  char local_9e [2];
  char local_9c [2];
  char local_9a [2];
  char local_98 [2];
  char local_96 [16];
  char local_86 [2];
  char local_84 [16];
  char local_74 [8];
  char local_6c [16];
  char local_5c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  char *local_1c;
  int local_18;
  int local_10;
  uint local_c;
  
  local_10 = *(int *)(DAT_00c059c0 + 4);
  if (local_10 == 0) {
    uVar6 = 0;
    goto LAB_00778871;
  }
  FUN_00604db6();
  pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  uStack_1c0 = 2;
  uStack_1e4 = 0x778570;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe24,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  uStack_1e4 = 0x77857f;
  uStack_1c4 = thunk_FUN_0047640c();
  uStack_1c8 = 0x778588;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (cVar1 == '\0') {
LAB_0077859d:
    uVar6 = 0;
  }
  else {
    uVar2 = FUN_00605003();
    if (uVar2 % 0x14e != 0) goto LAB_0077859d;
    local_c = 0;
    uVar2 = FUN_00605003();
    if (uVar2 / 0x14e != 0) {
      local_1c = local_128;
      do {
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)local_1a8;
        uStack_1c0 = 0x7785f5;
        FUN_00604dd4();
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7785ff;
        iVar3 = thunk_FUN_00494e6c();
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          uStack_1d8 = 0x778619;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1d0,local_5c);
          uStack_1f4 = 0x778628;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1ec,local_6c);
          uStack_210 = 0x778637;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_208,local_74);
          uStack_22c = 0x778646;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_224,local_84);
          uStack_248 = 0x778658;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_240,local_96);
          uStack_264 = 0x77866a;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_25c,local_86);
          uStack_280 = 0x77867c;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_278,local_98);
          uStack_29c = 0x77868e;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_294,local_9a);
          uStack_2b8 = 0x7786a0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_2b0,local_9c);
          uStack_2d4 = 0x7786b2;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_2cc,local_9e);
          uStack_2f0 = 0x7786c4;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_2e8,local_a6);
          uStack_30c = 0x7786d6;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_304,local_a8);
          uStack_328 = 0x7786e8;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_320,local_b0);
          uStack_344 = 0x7786fa;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_33c,local_c0);
          uStack_360 = 0x77870c;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_358,local_c4);
          uStack_37c = 0x77871e;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_374,local_c8);
          uStack_398 = 0x778730;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_390,local_108);
          uStack_398 = 0x778739;
          atoi(local_110);
          uStack_3b8 = 0x77874d;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_3b0,local_118);
          uStack_3d4 = 0x77875f;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_3cc,local_128);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_3e8,local_1a8);
          iVar3 = FUN_00775fa9();
        }
        *(undefined4 *)(iVar3 + 0x250) = 0xffffffff;
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x77878e;
        local_18 = atoi(local_118);
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x77879e;
        FUN_00776246();
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7787aa;
        piVar4 = (int *)thunk_FUN_0041d531();
        *piVar4 = iVar3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7787be;
        iVar3 = atoi(local_110);
        pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x7787d1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,local_128);
        pbStack_1bc = local_38;
        uStack_1c0 = 0x7787de;
        iVar5 = FUN_004be68b();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        if (iVar5 == 0) {
          pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)iVar3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_1d8,local_128);
          uStack_200 = 0x77881a;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1f8,"gamespy");
          FUN_004be9e7();
          pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0xaf4cb0;
          uStack_1c0 = 1;
          uStack_1c4 = 0x778837;
          FUN_004bf3dc();
        }
        local_c = local_c + 1;
        uVar2 = FUN_00605003();
      } while (local_c < uVar2 / 0x14e);
    }
    FUN_00779b00();
    thunk_FUN_00604d7c();
    uVar6 = 1;
  }
  FUN_00604dbc();
LAB_00778871:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar6;
}


