/*
 * Program: BF1942_r.exe
 * Function: FUN_004ed5f9
 * Entry: 004ed5f9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ed5f9(void)

{
  byte bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_9f8;
  undefined1 auStack_9f4 [8];
  undefined4 uStack_9ec;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_29c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_280 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_264 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_248 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_22c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_210 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_184 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  uint *local_10;
  int *local_c;
  int *local_8;
  
  *(undefined1 *)(in_ECX + 0x264) = 0;
  local_18 = 0;
LAB_004ed61e:
  do {
    local_14 = *(undefined4 *)(*(int *)(in_ECX + 0x158) + 0x84);
    FUN_0060459b();
    FUN_00603795();
    local_8 = (int *)(**(code **)(**(int **)(in_ECX + 0x178) + 0x2c))();
    FUN_00603457();
    FUN_006033b3();
    if ((int)local_8 < 0x15) {
      if (local_8 == (int *)0x14) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1f4,"BFMultiPlayer\\GameClient.cpp");
        uStack_9ec = 0x4edbdc;
        local_8 = (int *)FUN_006018db();
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        uStack_9ec = 0x4edbfd;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                        pbVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
        *(undefined1 *)(in_ECX + 0x264) = 1;
        local_18 = 2;
        goto LAB_004ed61e;
      }
      if (local_8 == (int *)0x0) {
        _DAT_00c2571c = 0;
        _DAT_00c25720 = 0;
        _DAT_00c25724 = 0;
        _DAT_00c25728 = 0;
        _DAT_00c2572c = 0;
        if (*(char *)(DAT_00c1c248 + 0x2df) != '\0') {
          if (DAT_00c745fc == (undefined4 *)0x0) {
            FUN_006a1d87();
          }
          local_8 = (int *)*DAT_00c745fc;
          local_10 = (uint *)FUN_0060383e();
          (*(code *)*local_8)();
        }
        FUN_004f5a6c();
        local_10 = (uint *)(*(int *)(in_ECX + 0x158) + 0x6c);
        local_8 = *(int **)(*(int *)(in_ECX + 0x158) + 0x1c);
        if (local_8 != (int *)0x0) {
          bVar1 = (**(code **)(*local_8 + 0xc))();
          local_c = (int *)0x1;
          if ((*local_10 >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0) {
            (**(code **)(*local_8 + 0x14))();
            iVar3 = *local_8;
            local_8 = (int *)(float)local_8[1];
            iVar3 = (**(code **)(iVar3 + 0xc))();
            *(int **)(&DAT_00c2571c + iVar3 * 4) = local_8;
          }
        }
        local_c = *(int **)(*(int *)(in_ECX + 0x158) + 0x20);
        if (local_c != (int *)0x0) {
          bVar1 = (**(code **)(*local_c + 0xc))();
          local_8 = (int *)0x1;
          if ((*local_10 >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0) {
            (**(code **)(*local_c + 0x14))();
            local_8 = (int *)(float)local_c[1];
            iVar3 = (**(code **)(*local_c + 0xc))();
            *(int **)(&DAT_00c2571c + iVar3 * 4) = local_8;
            while (local_8 = (int *)FUN_00519c3a(), local_8 != (int *)0x0) {
              FUN_004ea726();
              if (local_8 != (int *)0x0) {
                (**(code **)(*local_8 + 4))();
              }
            }
          }
        }
        if (*(int *)(in_ECX + 0x158) == 0) {
          return;
        }
        local_8 = *(int **)(*(int *)(in_ECX + 0x158) + 0x24);
        if (local_8 != (int *)0x0) {
          bVar1 = (**(code **)(*local_8 + 0xc))();
          local_c = (int *)0x1;
          if ((*local_10 >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0) {
            (**(code **)(*local_8 + 0x14))();
            local_c = (int *)(float)local_8[1];
            iVar3 = (**(code **)(*local_8 + 0xc))();
            *(int **)(&DAT_00c2571c + iVar3 * 4) = local_c;
            iVar3 = local_8[0x46];
            *(char *)(local_8 + 0x46) = '\0';
            if (((char)iVar3 != '\0') && (*(int *)(in_ECX + 0x170) != 0)) {
              *(undefined4 *)(*(int *)(in_ECX + 0x170) + 0x1cc) = 0x3f800000;
            }
          }
        }
        local_c = *(int **)(*(int *)(in_ECX + 0x158) + 0x28);
        if (local_c != (int *)0x0) {
          bVar1 = (**(code **)(*local_c + 0xc))();
          local_8 = (int *)0x1;
          if ((*local_10 >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0) {
            (**(code **)(*local_c + 0x14))();
            local_8 = (int *)(float)local_c[1];
            iVar3 = (**(code **)(*local_c + 0xc))();
            *(int **)(&DAT_00c2571c + iVar3 * 4) = local_8;
            while (local_8 = (int *)FUN_00523642(), local_8 != (int *)0x0) {
              FUN_004e67b2();
              if (local_8 != (int *)0x0) {
                (**(code **)(*local_8 + 4))();
              }
            }
          }
        }
        if (*(char *)(DAT_00c1c248 + 0x2df) != '\0') {
          if (DAT_00c74610 == (undefined4 *)0x0) {
            FUN_006a1d87();
          }
          (**(code **)*DAT_00c74610)();
          FUN_006a1bf5();
          (**(code **)*DAT_00c74614)();
        }
        goto LAB_004ed61e;
      }
      if (local_8 != (int *)0xa) {
        if (local_8 == (int *)0xb) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_1bc,"BFMultiPlayer\\GameClient.cpp");
          uStack_9ec = 0x4ed801;
          local_8 = (int *)FUN_006018db();
          pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf();
          uStack_9ec = 0x4ed822;
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                          pbVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_264);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc);
          pbVar2 = local_dc;
        }
        else {
          if (local_8 == (int *)0xd) goto LAB_004edeba;
          if (local_8 != (int *)0xe) {
            if (local_8 != (int *)0x13) goto LAB_004edec1;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1d8,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1a0,"BFMultiPlayer\\GameClient.cpp");
            uStack_9ec = 0x4ed6de;
            local_8 = (int *)FUN_006018db();
            pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf();
            uStack_9ec = 0x4ed6ff;
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                            pbVar2);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_280)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8)
            ;
            *(undefined1 *)(in_ECX + 0x264) = 1;
            local_18 = 3;
            goto LAB_004ed61e;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_210,"BFMultiPlayer\\GameClient.cpp");
          uStack_9ec = 0x4ed778;
          local_8 = (int *)FUN_006018db();
          pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf();
          uStack_9ec = 0x4ed799;
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                          pbVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_22c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_210);
          pbVar2 = local_a4;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
        goto LAB_004ed61e;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_184,"BFMultiPlayer\\GameClient.cpp");
      uStack_9ec = 0x4ed88a;
      local_10 = (uint *)FUN_006018db();
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf();
      uStack_9ec = 0x4ed8ab;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x10),pbVar2
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
LAB_004edeba:
      *(undefined1 *)(in_ECX + 0x264) = 1;
    }
    else {
      if (local_8 == (int *)0x15) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMultiPlayer\\GameClient.cpp");
        uStack_9ec = 0x4ede66;
        local_10 = (uint *)FUN_006018db();
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        uStack_9ec = 0x4ede87;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x10),
                        pbVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        local_18 = 4;
        goto LAB_004edeba;
      }
      if (local_8 == (int *)0x16) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_168,"BFMultiPlayer\\GameClient.cpp");
        uStack_9ec = 0x4eddd5;
        local_8 = (int *)FUN_006018db();
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        uStack_9ec = 0x4eddf6;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                        pbVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        *(undefined1 *)(in_ECX + 0x264) = 1;
        local_18 = 5;
        goto LAB_004ed61e;
      }
      if (local_8 == (int *)0x19) {
        *(undefined1 *)(in_ECX + 0x248) = 1;
        *(undefined1 *)(in_ECX + 0x264) = 1;
        goto LAB_004ed61e;
      }
      if (local_8 == (int *)0x1a) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_f8,"BFMultiPlayer\\GameClient.cpp");
        uStack_9ec = 0x4edd2b;
        local_8 = (int *)FUN_006018db();
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        uStack_9ec = 0x4edd4c;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                        pbVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_29c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        *(undefined1 *)(in_ECX + 0x264) = 1;
        local_18 = 9;
        goto LAB_004ed61e;
      }
      if (local_8 == (int *)0x1b) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_88,"BFMultiPlayer\\GameClient.cpp");
        uStack_9ec = 0x4edc97;
        local_8 = (int *)FUN_006018db();
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        uStack_9ec = 0x4edcb8;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                        pbVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_248);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        *(undefined1 *)(in_ECX + 0x264) = 1;
        local_18 = 10;
        goto LAB_004ed61e;
      }
    }
LAB_004edec1:
    if (local_8 == (int *)0x8) {
      if (*(char *)(in_ECX + 0x264) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"BFMultiPlayer\\GameClient.cpp");
        uStack_9ec = 0x4edf06;
        iVar3 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        " Conn:0 disconnected from server");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        if ((*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') &&
           (*(char *)(in_ECX + 0x248) == '\0')) {
          FUN_00782ccb();
          *(undefined1 *)(*(int *)(DAT_00d07898 + 0x24) + 0x20) = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"DISCONNECTED_FROM_SERVER");
          FUN_0060237b(&pbStack_9f8,local_34);
          FUN_0077f973();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"GAME_MESSAGE_DISCONNECTED");
          pbStack_9f8 = local_34;
          FUN_0060237b(auStack_9f4);
          pbStack_9f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x4edfd1;
          FUN_0077ea60();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        }
        else {
          FUN_0077eab6();
        }
        if (*(int *)(in_ECX + 0x2b0) == 0) {
          (**(code **)(*(int *)(in_ECX + 0x144) + 0x24))();
        }
        else {
          (**(code **)(*(int *)(in_ECX + 0x144) + 0x24))();
          *(int *)(in_ECX + 0x2b0) = 0;
        }
      }
      return;
    }
  } while( true );
}


