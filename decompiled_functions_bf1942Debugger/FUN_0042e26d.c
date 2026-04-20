/*
 * Program: BF1942_r.exe
 * Function: FUN_0042e26d
 * Entry: 0042e26d
 * Naming: address-based
 */


void FUN_0042e26d(void)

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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_344 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_328 [28];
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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  char local_2c;
  int *local_28;
  undefined4 *local_1c;
  undefined4 local_18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  char local_5;
  
  local_5 = '\0';
  if (DAT_00c06104 != (int *)0x0) {
    local_5 = (**(code **)(*DAT_00c06104 + 0xb0))();
  }
  local_1c = (undefined4 *)thunk_FUN_0042a3f7();
  local_18 = 0;
  (**(code **)(*DAT_00c4d2a0 + 0x28))();
  local_2c = local_5;
  thunk_FUN_0042bd9d();
  if (local_1c == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*local_1c;
  }
  if (puVar2 != local_1c) {
    do {
      if (puVar2[10] != 0) {
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar2 + 2),".con",0);
        if (uVar3 != *(uint *)npos_exref) {
          FUN_00601e66();
          if (local_5 == '\0') {
            uVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find(local_48,"/ai/",0);
            if (uVar3 == *(uint *)npos_exref) {
              uVar3 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      find(local_48,"\\ai\\",0);
              if (uVar3 == *(uint *)npos_exref) goto LAB_0042e34a;
            }
          }
          else {
LAB_0042e34a:
            std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&pbStack_4fc,local_c);
            thunk_FUN_0041be28(local_a4);
            thunk_FUN_00428c5d();
            thunk_FUN_0042c416();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != local_1c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"BFMainNewRend\\game.cpp");
  pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_4f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x42e3e2;
  iVar4 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                  "loadAllConFiles from objects/");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            *local_28;
  if (local_c !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)local_28) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"BFMainNewRend\\game.cpp");
      pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      pbStack_4f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x42e450;
      iVar4 = FUN_006018db();
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((int)local_c + 0xc);
      pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x42e465;
      local_10 = pbVar6;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "CRC32: loadAllConFiles: ");
      std::operator<<(pbVar5,pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(local_10,"/ai/",0);
      if (uVar3 == *(uint *)npos_exref) {
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(local_10,"\\ai\\",0);
        if (uVar3 != *(uint *)npos_exref) goto LAB_0042e5d1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_248,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_344,"");
        pbStack_4ec = local_130;
        pbStack_4f0 = local_248;
        pbStack_4f4 = local_f8;
        pbStack_4f8 = local_30c;
        pbStack_4fc = local_2d4;
        (**(code **)(*DAT_00c54414 + 0x20))(local_10,local_344);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_344);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_248);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f0);
        pbVar6 = local_168;
LAB_0042e87c:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
      }
      else {
LAB_0042e5d1:
        cVar1 = (**(code **)(*DAT_00c54414 + 0x9c))();
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_29c,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_264,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_22c,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f4,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184,"")
          ;
          pbStack_4ec = local_29c;
          pbStack_4f0 = local_264;
          pbStack_4f4 = local_22c;
          pbStack_4f8 = local_1f4;
          pbStack_4fc = local_1bc;
          (**(code **)(*DAT_00c54414 + 0x20))(local_10,local_184);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_22c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_264);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_29c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
          pbVar6 = local_80;
          goto LAB_0042e87c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_280,"BFMainNewRend\\game.cpp");
        pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0;
        pbStack_4f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x42e621;
        iVar4 = FUN_006018db();
        pbStack_4ec = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x42e62f;
        pbVar6 = local_10;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"CRC32: (disable) ");
        std::operator<<(pbVar5,pbVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_280);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0);
        (**(code **)(*DAT_00c54414 + 0x98))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_328,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_210,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"");
        pbStack_4ec = local_114;
        pbStack_4f0 = local_dc;
        pbStack_4f4 = local_328;
        pbStack_4f8 = local_210;
        pbStack_4fc = local_2b8;
        (**(code **)(*DAT_00c54414 + 0x20))(local_10,local_c0,local_1d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_210);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_328);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
        (**(code **)(*DAT_00c54414 + 0x98))(1);
      }
      thunk_FUN_0042971c();
    } while (local_c !=
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_28);
  }
  thunk_FUN_0042d633();
  thunk_FUN_0042d668();
  return;
}


