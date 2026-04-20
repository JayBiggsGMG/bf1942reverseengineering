/*
 * Program: BF1942_r.exe
 * Function: FUN_0041ecda
 * Entry: 0041ecda
 * Naming: address-based
 */


void FUN_0041ecda(int param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_32c [4];
  undefined4 uStack_328;
  undefined4 uStack_31c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_194 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_178 [20];
  int local_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c [20];
  int local_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_140 [20];
  int local_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [20];
  int local_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [4];
  char ***local_b0 [5];
  uint local_9c;
  int *local_94;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [20];
  int local_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [20];
  int local_5c;
  int local_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_18;
  undefined4 local_14;
  int *local_10;
  char local_9;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
  if (*(char *)(*in_ECX + 0x260) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(param_1 + 4));
    local_9 = std::operator==(local_34,(char *)&PTR_DAT_00af4dc4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    if (local_9 != '\0') goto LAB_0041f70a;
  }
  if (*(char *)(*in_ECX + 0x260) == '\0') {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_008e531c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_ec,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  else {
    FUN_00775e9e();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_008e531c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_ec,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    FUN_00775e9e();
  }
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e531c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_d0,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_108,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"hostport");
  FUN_004bf226();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"hostname");
  FUN_004bf226();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  if (local_148 != 0) {
    if (*(char *)(*in_ECX + 0x260) == '\0') {
      iVar3 = thunk_FUN_00494e6c();
      if (iVar3 == 0) {
        local_18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x0;
      }
      else {
        local_18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   thunk_FUN_00417bde();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_31c,local_b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_33c,local_108);
      local_14 = FUN_008e56e8(0xc);
    }
    else {
      iVar3 = FUN_00775ea9();
      if (local_9c < 0x10) {
        local_b0[0] = (char ***)local_b0;
      }
      atoi((char *)local_b0[0]);
      uStack_328 = 0x41ee8d;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffce0,local_108);
      uStack_328 = 0x41ee99;
      thunk_FUN_0041be28();
      thunk_FUN_0041d03d();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c4);
      if (local_10 == *(int **)(iVar3 + 4)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"BFMainNewRend\\BFMultiplayerLobby.cpp");
        iVar3 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Expected server not found");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        goto LAB_0041f6e9;
      }
      local_18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_10[0xb];
      local_14 = *(undefined4 *)(local_18 + 0x250);
    }
    pbVar2 = local_18;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_18 + 0x1c,local_108);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar2 + 0x38,local_b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar2,local_15c);
    thunk_FUN_00418993();
    iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_ec,pbVar2 + 0x1c);
    if ((iVar3 == 0) &&
       (iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_d0,pbVar2 + 0x38), iVar3 == 0)) {
      if (*(char *)(*(int *)(DAT_00d07898 + 0x20) + 0x5c) != '\0') {
        if (*(char *)(*in_ECX + 0x260) == '\0') {
          piVar5 = *(int **)(*(int *)(DAT_00d07898 + 0x20) + 0x68);
        }
        else {
          piVar5 = *(int **)(*(int *)(DAT_00d07898 + 0x20) + 0x60);
        }
        local_54 = piVar5[2];
        local_8 = 0;
        iVar3 = FUN_008e46c0();
        if (0 < iVar3) {
          do {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,"1");
            uStack_338 = 0x41f05f;
            FUN_008e888b();
            local_8 = local_8 + 1;
            iVar3 = FUN_008e46c0();
          } while (local_8 < iVar3);
        }
        if (*(uint *)(pbVar2 + 0x8c) < 0x10) {
          pbVar2 = pbVar2 + 0x78;
        }
        else {
          pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(pbVar2 + 0x78);
        }
        local_8 = atoi((char *)pbVar2);
        piVar6 = (int *)0x0;
        if (0 < local_8) {
          do {
            local_10 = (int *)((int)piVar6 + 1);
            sprintf((char *)local_1a4,"%d  ");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1fc,"playername");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1fc)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_234,"kills");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_234)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1e0,"deaths");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e0)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_218,"score");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_218)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_194,"ping");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194)
            ;
            if (local_5c == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_70,"-");
            }
            if (local_78 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_8c,"-");
            }
            if (local_12c == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_140,"-");
            }
            if (local_110 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_124,"-");
            }
            if (local_164 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_178,"-");
            }
            std::operator+((char *)local_1c0,local_1a4);
            thunk_FUN_00496f2d();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c0)
            ;
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)abStack_32c,
                       (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_34);
            uStack_338 = 0x41f2a6;
            FUN_008e89f8();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,local_124);
            uStack_338 = 0x41f2e6;
            FUN_008e888b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,local_8c);
            uStack_338 = 0x41f323;
            FUN_008e888b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,local_140);
            uStack_338 = 0x41f363;
            FUN_008e888b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,local_178);
            uStack_338 = 0x41f3a3;
            FUN_008e888b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,"0");
            uStack_338 = 0x41f3d5;
            FUN_008e888b();
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_34);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
            piVar6 = local_10;
          } while ((int)local_10 < local_8);
        }
        iVar7 = 0;
        iVar3 = FUN_008e46c0();
        if (0 < iVar3) {
          do {
            FUN_008e52d9();
            bVar1 = std::operator!=(local_194,"0");
            if (bVar1) {
              FUN_008e8014();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194)
            ;
            iVar7 = iVar7 + 1;
            iVar3 = FUN_008e46c0();
          } while (iVar7 < iVar3);
        }
        (**(code **)(*piVar5 + 0x70))();
        if (*(char *)(*in_ECX + 0x260) == '\0') {
          piVar5 = *(int **)(*(int *)(DAT_00d07898 + 0x20) + 0x6c);
        }
        else {
          piVar5 = *(int **)(*(int *)(DAT_00d07898 + 0x20) + 100);
        }
        thunk_FUN_0041ec92();
        local_10 = (int *)*local_94;
        local_8 = 0;
        if (local_10 != local_94) {
          do {
            piVar6 = local_10;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_8c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(local_10 + 0xb));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_70,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(piVar6 + 4));
            bVar1 = std::operator!=(local_8c,"(NONE)");
            if (bVar1) {
              FUN_004bf74c();
              pcVar4 = (char *)FUN_004bf5be();
              std::operator+(local_34,pcVar4);
              uStack_31c = 0x41f523;
              bVar1 = std::operator==(local_70,"active_mods");
              if ((bVar1) || (bVar1 = std::operator==(local_70,"unpure_mods"), bVar1)) {
                uStack_31c = 0x41f5e8;
                thunk_FUN_0041871b();
              }
              else {
                uStack_338 = 0x41f566;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xfffffcd0,local_34);
                uStack_338 = 0;
                uStack_33c = 0x41f572;
                FUN_008e888b();
                uStack_338 = 0x41f5a5;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xfffffcd0,local_8c);
                uStack_338 = 2;
                uStack_33c = 0x41f5b1;
                FUN_008e888b();
                local_8 = local_8 + 1;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_34);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
            thunk_FUN_0041a602();
          } while (local_10 != local_94);
        }
        (**(code **)(*piVar5 + 0x70))();
        thunk_FUN_0041ec5d();
        pbVar2 = local_18;
      }
      FUN_00779b00();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 4));
      std::operator==(local_50,(char *)&PTR_DAT_00af4dc4);
      thunk_FUN_0041a966();
      FUN_0077a1a7();
    }
    else {
      FUN_00779b00();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 4));
      std::operator==(local_50,(char *)&PTR_DAT_00af4dc4);
      thunk_FUN_0041a966();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    if ((*(char *)(*in_ECX + 0x260) == '\0') &&
       (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0)) {
      thunk_FUN_00418867();
      thunk_FUN_00494f3a();
    }
  }
LAB_0041f6e9:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
LAB_0041f70a:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
  return;
}


