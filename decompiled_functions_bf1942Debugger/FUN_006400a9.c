/*
 * Program: BF1942_r.exe
 * Function: FUN_006400a9
 * Entry: 006400a9
 * Naming: address-based
 */


void FUN_006400a9(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined1 local_1b0 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  undefined1 local_11c [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 *local_10;
  int local_c;
  uint local_8;
  
  thunk_FUN_0049c0f6("generateShadows",&DAT_00bfdeb0);
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  FUN_00695cfb();
  FUN_00697d07();
  thunk_FUN_0049dd3a();
  thunk_FUN_0049fb55();
  local_8 = 0xff000000;
  FUN_0063ea41(0xff000000);
  thunk_FUN_0049eae5(3,0);
  thunk_FUN_0049eed2(3,0);
  thunk_FUN_0049eae5(2,0);
  FUN_0069e766();
  puVar6 = *(undefined4 **)(in_ECX + 4);
  do {
    if (puVar6 == *(undefined4 **)(in_ECX + 8)) {
      FUN_00695eba();
      if (DAT_00c6b1d0 == '\0') {
        (&DAT_00c6afd0)[DAT_00c6afcc] = 0;
        DAT_00c6afcc = DAT_00c6afcc + 1;
        DAT_00c6b1d0 = '\x01';
      }
      if (DAT_00c6b1e5 == '\0') {
        (&DAT_00c6afd0)[DAT_00c6afcc] = 0x15;
        DAT_00c6afcc = DAT_00c6afcc + 1;
        DAT_00c6b1e5 = '\x01';
      }
      if (DAT_00c6b1e3 == '\0') {
        (&DAT_00c6afd0)[DAT_00c6afcc] = 0x13;
        DAT_00c6afcc = DAT_00c6afcc + 1;
        DAT_00c6b1e3 = '\x01';
      }
      if (DAT_00c6b1e4 == '\0') {
        (&DAT_00c6afd0)[DAT_00c6afcc] = 0x14;
        DAT_00c6afcc = DAT_00c6afcc + 1;
        DAT_00c6b1e4 = '\x01';
      }
      FUN_00695daa();
      if (*(int *)(in_ECX + 0x3c) != 0) {
        (**(code **)(*DAT_00c549c4 + 0x50))();
        iVar2 = *DAT_00c549c4;
        uVar5 = (**(code **)(iVar2 + 0xc0))();
        (**(code **)(iVar2 + 0x58))(0,uVar5);
        (**(code **)(*DAT_00c549c4 + 0x4c))();
      }
      thunk_FUN_0049c128();
      return;
    }
    if ((*(char *)((int)puVar6 + 0x2a) != '\0') &&
       (*(undefined1 *)((int)puVar6 + 0x2a) = 0, *(char *)(puVar6 + 10) != '\0')) {
      *(undefined1 *)((int)puVar6 + 0x29) = 0;
      FUN_0063fb66(0,local_28,local_24);
      FUN_0063ffb6(puVar6[2],puVar6);
      iVar2 = FUN_0063e4f4();
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)(**(code **)(*(int *)puVar6[2] + 0x34))();
        local_30 = puVar3[1];
        local_34 = *puVar3;
        local_2c = puVar3[2];
        FUN_0063fd5f(puVar6,param_1,param_2,&local_34);
        iVar2 = FUN_0050cb7f();
        if (iVar2 != 0) {
          puVar3 = (undefined4 *)(**(code **)(*(int *)puVar6[2] + 0x34))();
          uVar5 = puVar3[2];
          uVar1 = *puVar3;
          puVar6[8] = puVar3[1];
          puVar6[7] = uVar1;
          puVar6[9] = uVar5;
          *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
          (**(code **)(*DAT_00c549c4 + 0x50))();
          local_8 = 0;
          (**(code **)(*DAT_00c549c4 + 0x58))(puVar6[1],0);
          (**(code **)(*DAT_00c549c4 + 0x54))(1,local_8 & 0xffffff,0x3f800000,0);
          (**(code **)(*DAT_00c549c4 + 0x4c))();
          local_1c = (**(code **)(*(int *)*puVar6 + 100))();
          local_18 = (**(code **)(*(int *)*puVar6 + 0x60))();
          iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,local_1c);
          if (iVar2 < 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_dc,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_a4,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
            local_c = FUN_006018db(0,local_a4,0x4c,local_dc);
            uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,local_1c);
            uVar5 = FUN_004b299a(uVar5);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_170,uVar5);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                            pbVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_170)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
          }
          iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,2,local_18);
          if (iVar2 < 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_6c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_50,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
            local_c = FUN_006018db(0,local_50,0x3d,local_6c);
            uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,2,local_18);
            uVar5 = FUN_004b299a(uVar5);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_138,uVar5);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                            pbVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          }
          local_10 = (undefined4 *)puVar6[0x10];
          if (local_10 != (undefined4 *)puVar6[0x11]) {
            do {
              local_14 = (int *)local_10[1];
              local_c = (**(code **)(*(int *)*local_10 + 0x3c))();
              iVar2 = (**(code **)(*local_14 + 8))(0x1f246123);
              if (iVar2 != 0) {
                thunk_FUN_0042aa27();
                FUN_005ec66b(local_c,local_18);
                thunk_FUN_0042aa27();
                FUN_005ec66b(local_1b0,local_1c);
                FUN_006335d2();
                iVar2 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,local_11c,4);
                if (iVar2 < 0) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_c0,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_88,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
                  local_20 = FUN_006018db(0,local_88,0x531,local_c0);
                  uVar5 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,local_11c,4);
                  uVar5 = FUN_004b299a(uVar5);
                  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)FUN_00601cbf(local_154,uVar5);
                  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (local_20 + 0x40),pbVar4);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_154);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_88);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_c0);
                }
              }
              (**(code **)(*local_14 + 0x24))(local_c);
              (**(code **)(*local_14 + 0xc))(*puVar6,*(undefined4 *)(in_ECX + 0x38));
              local_10 = local_10 + 2;
            } while (local_10 != (undefined4 *)puVar6[0x11]);
          }
          goto LAB_006404fb;
        }
      }
      *(undefined1 *)(puVar6 + 10) = 0;
      puVar6[4] = 0;
    }
LAB_006404fb:
    puVar6 = puVar6 + 0x13;
  } while( true );
}


