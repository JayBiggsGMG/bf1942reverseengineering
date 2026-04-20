/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042e26d
 * Entry: 00404ee9
 * Naming: address-based
 */


void thunk_FUN_0042e26d(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4f8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4ec;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_344 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_328 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_29c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_280 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_264 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_248 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_22c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_210 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_184 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  char cStack_2c;
  int *piStack_28;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_c;
  char cStack_5;
  
  cStack_5 = '\0';
  if (DAT_00c06104 != (int *)0x0) {
    cStack_5 = (**(code **)(*DAT_00c06104 + 0xb0))();
  }
  puStack_1c = (undefined4 *)thunk_FUN_0042a3f7();
  uStack_18 = 0;
  (**(code **)(*DAT_00c4d2a0 + 0x28))();
  cStack_2c = cStack_5;
  thunk_FUN_0042bd9d();
  if (puStack_1c == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puStack_1c;
  }
  if (puVar2 != puStack_1c) {
    do {
      if (puVar2[10] != 0) {
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar2 + 2),".con",0);
        if (uVar3 != *(uint *)npos_exref) {
          FUN_00601e66();
          if (cStack_5 == '\0') {
            uVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find(abStack_48,"/ai/",0);
            if (uVar3 == *(uint *)npos_exref) {
              uVar3 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      find(abStack_48,"\\ai\\",0);
              if (uVar3 == *(uint *)npos_exref) goto LAB_0042e34a;
            }
          }
          else {
LAB_0042e34a:
            std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&pbStack_4fc,pbStack_c);
            thunk_FUN_0041be28(abStack_a4);
            thunk_FUN_00428c5d();
            thunk_FUN_0042c416();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_84);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_a4);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != puStack_1c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_48,"BFMainNewRend\\game.cpp");
  pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_4f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x42e3e2;
  iVar4 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                  "loadAllConFiles from objects/");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
  pbStack_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              *piStack_28;
  if (pbStack_c !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)piStack_28) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_64,"BFMainNewRend\\game.cpp");
      pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      pbStack_4f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x42e450;
      iVar4 = FUN_006018db();
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((int)pbStack_c + 0xc);
      pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x42e465;
      pbStack_10 = pbVar6;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "CRC32: loadAllConFiles: ");
      std::operator<<(pbVar5,pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(pbStack_10,"/ai/",0);
      if (uVar3 == *(uint *)npos_exref) {
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(pbStack_10,"\\ai\\",0);
        if (uVar3 != *(uint *)npos_exref) goto LAB_0042e5d1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_168,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2f0,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_248,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2d4,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_344,"")
        ;
        pbStack_4ec = abStack_130;
        pbStack_4f0 = abStack_248;
        pbStack_4f4 = abStack_f8;
        pbStack_4f8 = abStack_30c;
        pbStack_4fc = abStack_2d4;
        (**(code **)(*DAT_00c54414 + 0x20))(pbStack_10,abStack_344);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_344);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_248);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2f0);
        pbVar6 = abStack_168;
LAB_0042e87c:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
      }
      else {
LAB_0042e5d1:
        cVar1 = (**(code **)(*DAT_00c54414 + 0x9c))();
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_80,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_a0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_29c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_264,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_22c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1f4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1bc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_184,"");
          pbStack_4ec = abStack_29c;
          pbStack_4f0 = abStack_264;
          pbStack_4f4 = abStack_22c;
          pbStack_4f8 = abStack_1f4;
          pbStack_4fc = abStack_1bc;
          (**(code **)(*DAT_00c54414 + 0x20))(pbStack_10,abStack_184);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_184)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1bc)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f4)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_22c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_264)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_29c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
          pbVar6 = abStack_80;
          goto LAB_0042e87c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a0,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_280,"BFMainNewRend\\game.cpp");
        pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        pbStack_4f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x42e621;
        iVar4 = FUN_006018db();
        pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x42e62f;
        pbVar6 = pbStack_10;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"CRC32: (disable) ");
        std::operator<<(pbVar5,pbVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_280);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a0);
        (**(code **)(*DAT_00c54414 + 0x98))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_14c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_328,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_210,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2b8,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d8,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c0,"");
        pbStack_4ec = abStack_114;
        pbStack_4f0 = abStack_dc;
        pbStack_4f4 = abStack_328;
        pbStack_4f8 = abStack_210;
        pbStack_4fc = abStack_2b8;
        (**(code **)(*DAT_00c54414 + 0x20))(pbStack_10,abStack_c0,abStack_1d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_210);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_328);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_114);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_14c);
        (**(code **)(*DAT_00c54414 + 0x98))(1);
      }
      thunk_FUN_0042971c();
    } while (pbStack_c !=
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             piStack_28);
  }
  thunk_FUN_0042d633();
  thunk_FUN_0042d668();
  return;
}


