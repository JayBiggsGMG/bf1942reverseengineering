/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041ecda
 * Entry: 00402874
 * Naming: address-based
 */


void thunk_FUN_0041ecda(int param_1)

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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_234 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_194 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [20];
  int iStack_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_15c [20];
  int iStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [20];
  int iStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [20];
  int iStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [4];
  char ***apppcStack_b0 [5];
  uint uStack_9c;
  int *piStack_94;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [20];
  int iStack_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [20];
  int iStack_5c;
  int iStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  char cStack_9;
  int iStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  if (*(char *)(*in_ECX + 0x260) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_34,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 4));
    cStack_9 = std::operator==(abStack_34,(char *)&PTR_DAT_00af4dc4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    if (cStack_9 != '\0') goto LAB_0041f70a;
  }
  if (*(char *)(*in_ECX + 0x260) == '\0') {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_008e531c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_ec,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  }
  else {
    FUN_00775e9e();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_008e531c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_ec,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
    FUN_00775e9e();
  }
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e531c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_d0,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_108,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_34,"hostport");
  FUN_004bf226();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_34,"hostname");
  FUN_004bf226();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  if (iStack_148 != 0) {
    if (*(char *)(*in_ECX + 0x260) == '\0') {
      iVar3 = thunk_FUN_00494e6c();
      if (iVar3 == 0) {
        pbStack_18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x0;
      }
      else {
        pbStack_18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )thunk_FUN_00417bde();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_31c,abStack_b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_33c,abStack_108);
      uStack_14 = FUN_008e56e8(0xc);
    }
    else {
      iVar3 = FUN_00775ea9();
      if (uStack_9c < 0x10) {
        apppcStack_b0[0] = (char ***)apppcStack_b0;
      }
      atoi((char *)apppcStack_b0[0]);
      uStack_328 = 0x41ee8d;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffce0,abStack_108);
      uStack_328 = 0x41ee99;
      thunk_FUN_0041be28();
      thunk_FUN_0041d03d();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
      if (piStack_10 == *(int **)(iVar3 + 4)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_34,"BFMainNewRend\\BFMultiplayerLobby.cpp");
        iVar3 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Expected server not found");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
        goto LAB_0041f6e9;
      }
      pbStack_18 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   piStack_10[0xb];
      uStack_14 = *(undefined4 *)(pbStack_18 + 0x250);
    }
    pbVar2 = pbStack_18;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbStack_18 + 0x1c,abStack_108);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar2 + 0x38,abStack_b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar2,abStack_15c);
    thunk_FUN_00418993();
    iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(abStack_ec,pbVar2 + 0x1c);
    if ((iVar3 == 0) &&
       (iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(abStack_d0,pbVar2 + 0x38), iVar3 == 0)) {
      if (*(char *)(*(int *)(DAT_00d07898 + 0x20) + 0x5c) != '\0') {
        if (*(char *)(*in_ECX + 0x260) == '\0') {
          piVar5 = *(int **)(*(int *)(DAT_00d07898 + 0x20) + 0x68);
        }
        else {
          piVar5 = *(int **)(*(int *)(DAT_00d07898 + 0x20) + 0x60);
        }
        iStack_54 = piVar5[2];
        iStack_8 = 0;
        iVar3 = FUN_008e46c0();
        if (0 < iVar3) {
          do {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,"1");
            uStack_338 = 0x41f05f;
            FUN_008e888b();
            iStack_8 = iStack_8 + 1;
            iVar3 = FUN_008e46c0();
          } while (iStack_8 < iVar3);
        }
        if (*(uint *)(pbVar2 + 0x8c) < 0x10) {
          pbVar2 = pbVar2 + 0x78;
        }
        else {
          pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(pbVar2 + 0x78);
        }
        iStack_8 = atoi((char *)pbVar2);
        piVar6 = (int *)0x0;
        if (0 < iStack_8) {
          do {
            piStack_10 = (int *)((int)piVar6 + 1);
            sprintf((char *)abStack_1a4,"%d  ");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1fc,"playername");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1fc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_234,"kills");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_234);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1e0,"deaths");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1e0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_218,"score");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_218);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_194,"ping");
            FUN_004bf1a4();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_194);
            if (iStack_5c == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(abStack_70,"-");
            }
            if (iStack_78 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(abStack_8c,"-");
            }
            if (iStack_12c == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(abStack_140,"-");
            }
            if (iStack_110 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(abStack_124,"-");
            }
            if (iStack_164 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(abStack_178,"-");
            }
            std::operator+((char *)abStack_1c0,abStack_1a4);
            thunk_FUN_00496f2d();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c0);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)abStack_32c,
                       (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)abStack_34);
            uStack_338 = 0x41f2a6;
            FUN_008e89f8();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,abStack_124);
            uStack_338 = 0x41f2e6;
            FUN_008e888b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,abStack_8c);
            uStack_338 = 0x41f323;
            FUN_008e888b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,abStack_140);
            uStack_338 = 0x41f363;
            FUN_008e888b();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_32c,abStack_178);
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
                        *)abStack_34);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_178);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_124);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_140);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_8c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_70);
            piVar6 = piStack_10;
          } while ((int)piStack_10 < iStack_8);
        }
        iVar7 = 0;
        iVar3 = FUN_008e46c0();
        if (0 < iVar3) {
          do {
            FUN_008e52d9();
            bVar1 = std::operator!=(abStack_194,"0");
            if (bVar1) {
              FUN_008e8014();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_194);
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
        piStack_10 = (int *)*piStack_94;
        iStack_8 = 0;
        if (piStack_10 != piStack_94) {
          do {
            piVar6 = piStack_10;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_8c,
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(piStack_10 + 0xb));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_70,
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(piVar6 + 4));
            bVar1 = std::operator!=(abStack_8c,"(NONE)");
            if (bVar1) {
              FUN_004bf74c();
              pcVar4 = (char *)FUN_004bf5be();
              std::operator+(abStack_34,pcVar4);
              uStack_31c = 0x41f523;
              bVar1 = std::operator==(abStack_70,"active_mods");
              if ((bVar1) || (bVar1 = std::operator==(abStack_70,"unpure_mods"), bVar1)) {
                uStack_31c = 0x41f5e8;
                thunk_FUN_0041871b();
              }
              else {
                uStack_338 = 0x41f566;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xfffffcd0,abStack_34);
                uStack_338 = 0;
                uStack_33c = 0x41f572;
                FUN_008e888b();
                uStack_338 = 0x41f5a5;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xfffffcd0,abStack_8c);
                uStack_338 = 2;
                uStack_33c = 0x41f5b1;
                FUN_008e888b();
                iStack_8 = iStack_8 + 1;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_34);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_70);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_8c);
            thunk_FUN_0041a602();
          } while (piStack_10 != piStack_94);
        }
        (**(code **)(*piVar5 + 0x70))();
        thunk_FUN_0041ec5d();
        pbVar2 = pbStack_18;
      }
      FUN_00779b00();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 4));
      std::operator==(abStack_50,(char *)&PTR_DAT_00af4dc4);
      thunk_FUN_0041a966();
      FUN_0077a1a7();
    }
    else {
      FUN_00779b00();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 4));
      std::operator==(abStack_50,(char *)&PTR_DAT_00af4dc4);
      thunk_FUN_0041a966();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
    if ((*(char *)(*in_ECX + 0x260) == '\0') &&
       (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0)) {
      thunk_FUN_00418867();
      thunk_FUN_00494f3a();
    }
  }
LAB_0041f6e9:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
LAB_0041f70a:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  return;
}


