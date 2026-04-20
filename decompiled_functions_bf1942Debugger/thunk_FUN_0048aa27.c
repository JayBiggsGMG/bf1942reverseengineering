/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048aa27
 * Entry: 0040a29a
 * Naming: address-based
 */


void thunk_FUN_0048aa27(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int in_ECX;
  undefined1 uStack00000050;
  undefined3 uStack00000051;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_418;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_414;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_410;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_408;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_404;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_400;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3ec;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_398;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_294 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_278 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_25c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_240 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_224 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_208 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_198 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [28];
  double dStack_9c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [12];
  _SYSTEMTIME _Stack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  if (*(char *)(in_ECX + 0x14c) != '\0') goto LAB_0048b7a5;
  if (*(char *)(in_ECX + 0x558) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_5c,"BFMainNewRend\\Setup.cpp");
    iVar3 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "This executable doesn\'t support internet games.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78);
    goto LAB_0048b19a;
  }
  iStack_8 = in_ECX;
  thunk_FUN_004a14ec();
  if ((*(char *)(in_ECX + 0x3ee) != '\0') || (*(char *)(in_ECX + 0x2dc) == '\0')) {
    DAT_00c3b170 = 1;
    (**(code **)(*DAT_00c549c8 + 0x90))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_398,"");
  thunk_FUN_0048291e();
  *(undefined4 *)(in_ECX + 0x218) = 2;
  thunk_FUN_00431a33();
  cVar2 = (**(code **)(*DAT_00c06104 + 0xc))();
  if (cVar2 == '\0') goto LAB_0048b7a5;
  piVar4 = (int *)thunk_FUN_00470158();
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"BFMainNewRend\\Setup.cpp");
    iVar3 = FUN_006018db();
    pcVar6 = "server not started";
LAB_0048b771:
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  }
  else {
    GetLocalTime(&_Stack_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_78,"BFMainNewRend\\Setup.cpp");
    iVar3 = FUN_006018db();
    pbStack_398 = abStack_24;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144);
    iVar3 = *piVar4;
    pbStack_398 = abStack_40;
    FUN_00601cbf();
    std::operator+(abStack_24,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iStack_8 + 0x460));
    (**(code **)(iVar3 + 0x170))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    pcVar6 = (char *)(**(code **)(*piVar4 + 0x174))();
    std::operator+(abStack_24,pcVar6);
    iVar3 = iStack_8;
    thunk_FUN_00475c03();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    (**(code **)(*piVar4 + 0x8c))();
    pbStack_398 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48ac8e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar3 + 0x23c),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar3 + 0x23c));
    pbStack_398 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48ac9f;
    (**(code **)(*piVar4 + 0x80))();
    if (*(int *)(iVar3 + 0x128) != 0) {
      pbStack_398 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48acae;
      FUN_0077df1f();
    }
    pbStack_398 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (iVar3 + 0x480);
    (**(code **)(*piVar4 + 0x194))();
    (**(code **)(*piVar4 + 0x1a0))();
    (**(code **)(*piVar4 + 0xc4))();
    (**(code **)(*piVar4 + 0xdc))();
    (**(code **)(*piVar4 + 0x130))();
    (**(code **)(*piVar4 + 0x138))();
    (**(code **)(*piVar4 + 0x108))();
    (**(code **)(*piVar4 + 0xa8))();
    (**(code **)(*piVar4 + 0xb0))();
    (**(code **)(*DAT_00c06104 + 0x11c))();
    (**(code **)(*piVar4 + 0x2f4))();
    (**(code **)(*piVar4 + 0x100))();
    DAT_00c3b260 = uStack00000050;
    iVar1 = *(int *)(iVar3 + 0x3ac);
    if (iVar1 == 1) {
      pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48b11c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"ctf.con");
      pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48b12a;
      (**(code **)(*piVar4 + 0x88))();
      pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48b133;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x1;
LAB_0048b135:
      pbStack_3d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48b143;
      (**(code **)(*DAT_00c06104 + 0x80))();
    }
    else {
      if (iVar1 == 2) {
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48b0f3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_40,"conquest.con");
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48b101;
        (**(code **)(*piVar4 + 0x88))();
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48b10a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x2;
        goto LAB_0048b135;
      }
      if (iVar1 == 3) {
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48b0ca;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_94,"tdm.con");
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48b0d8;
        (**(code **)(*piVar4 + 0x88))();
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48b0e1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94);
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x3;
        goto LAB_0048b135;
      }
      if (iVar1 == 4) {
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae07;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_224,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae14;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ec,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae21;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae2e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_198,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae3b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_278,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae48;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_208,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae55;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2b0,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae62;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_25c,"")
        ;
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ae70;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_78,"Bf1942/Game/AIDefault.con");
        pbStack_3d4 = abStack_224;
        pbStack_3d8 = abStack_1ec;
        pbStack_3dc = abStack_1b4;
        pbStack_3e0 = abStack_198;
        pbStack_3e4 = abStack_278;
        pbStack_3e8 = abStack_208;
        pbStack_3ec = abStack_2b0;
        pbStack_3f0 = abStack_25c;
        pbStack_3f4 = abStack_78;
        (**(code **)(*DAT_00c54414 + 0x20))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_25c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2b0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_208);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_278);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_198);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ec);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_224);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d0,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_240,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_294,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_17c,"Bf1942/Game/AIBehaviours.con");
        pbStack_400 = abStack_128;
        pbStack_404 = abStack_f0;
        pbStack_408 = abStack_b8;
        pbStack_40c = abStack_160;
        pbStack_410 = abStack_1d0;
        pbStack_414 = abStack_240;
        pbStack_418 = abStack_294;
        (**(code **)(*DAT_00c54414 + 0x20))(abStack_17c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_294);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_240);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_10c,"coop.con");
        (**(code **)(*piVar4 + 0x88))(abStack_10c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
        (**(code **)(*DAT_00c06104 + 0x80))(4);
        if (DAT_00d23874 != (int *)0x0) {
          dStack_9c = (double)*(int *)(iVar3 + 0x568);
          pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x48b0b7;
          (**(code **)(*DAT_00d23874 + 0x54))();
        }
      }
      else if (iVar1 == 5) {
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48add6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_144,"ObjectiveMode.con");
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48ade7;
        (**(code **)(*piVar4 + 0x88))();
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48adf3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144);
        pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x5;
        goto LAB_0048b135;
      }
    }
    thunk_FUN_0048a445();
    pbStack_3d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b154;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
    pbStack_3d8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (iVar3 + 0x708);
    _uStack00000050 = *piVar4;
    pbStack_3d4 = abStack_24;
    pbStack_3dc = abStack_40;
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b171;
    pbStack_3dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  thunk_FUN_0046fba9();
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b17a;
    cVar2 = (**(code **)(_uStack00000050 + 0x78))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    if (cVar2 == '\0') {
LAB_0048b19a:
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    (**(code **)(*piVar4 + 0x280))();
    iVar3 = iStack_8;
    if (0 < *(int *)(iStack_8 + 0x5a4)) {
      (**(code **)(*piVar4 + 0x288))();
    }
    if (*(int *)(iVar3 + 0x128) != 0) {
      _uStack00000050 = CONCAT31(uStack00000051,*(undefined1 *)(iVar3 + 0x558));
      (**(code **)(*piVar4 + 0xf0))();
      FUN_007964b4();
    }
    (**(code **)(*piVar4 + 0x278))();
    _uStack00000050 = *piVar4;
    thunk_FUN_00472eea();
    (**(code **)(_uStack00000050 + 0x2ec))();
    iVar3 = iStack_8;
    (**(code **)(*piVar4 + 0x200))();
    (**(code **)(*piVar4 + 0x208))();
    pbStack_398 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (float)*(int *)(iVar3 + 0x5ac);
    (**(code **)(*piVar4 + 0x194))();
    (**(code **)(*piVar4 + 0x120))();
    (**(code **)(*piVar4 + 0x150))();
    (**(code **)(*piVar4 + 0x158))();
    (**(code **)(*piVar4 + 0x140))();
    (**(code **)(*piVar4 + 0x148))();
    (**(code **)(*piVar4 + 0x310))();
    (**(code **)(*piVar4 + 0x210))();
    (**(code **)(*piVar4 + 0x2d8))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"BFMainNewRend\\Setup.cpp");
    iVar3 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "\nGameStart:");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"BFMainNewRend\\Setup.cpp");
    iVar3 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "-----------\n");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"BFMainNewRend\\Setup.cpp");
    _uStack00000050 = FUN_006018db();
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00417dcc();
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             (_uStack00000050 + 0x40),"StartHost:");
    std::operator<<(pbVar7,pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_24,"BFMainNewRend\\Setup.cpp");
    _uStack00000050 = FUN_006018db();
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar4 + 0x84))();
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar4 + 0x7c))();
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             (_uStack00000050 + 0x40),"Level:");
    pbVar7 = std::operator<<(pbVar7,pbVar8);
    std::operator<<(pbVar7,pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
    iVar3 = *DAT_00c54414;
    pbStack_3d4 = abStack_40;
    pbStack_3d8 = abStack_24;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_3f4,"Settings/banlist.con");
    pbStack_3dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  thunk_FUN_0047629d();
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5a7;
    (**(code **)(iVar3 + 0x20))();
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5b3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5bc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5c5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5ce;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5da;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5e6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d4);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5f2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b5fe;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f0);
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b60a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b8);
    if (*(char *)(iStack_8 + 0x3ee) == '\0') {
      _uStack00000050 = *(int *)(*(int *)(DAT_00d07898 + 0x2c) + 0x10);
      iVar3 = *(int *)(DAT_00d07898 + 0xc);
      pbStack_400 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48b63a;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffc08,"defaultPlayerInputControlMap");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_418,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar3 + 8));
      thunk_FUN_004841f3();
    }
    else {
      *(undefined1 *)(iStack_8 + 0x2e0) = 1;
    }
    *(undefined1 *)(iStack_8 + 300) = 0;
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x1;
    pbStack_3e4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b675;
    FUN_007a2ec1();
    pbStack_3e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x48b680;
    iVar3 = (**(code **)(*DAT_00c285dc + 0x20))();
    if (iVar3 != 0) {
      *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x1c) + 0x85) = *(undefined1 *)(iStack_8 + 0x70e);
      _uStack00000050 = *(int *)(DAT_00d07898 + 0x1c);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x2c8))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (_uStack00000050 + 0xc4),pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    }
    DAT_00c1c241 = 1;
    if ((*(char *)(iStack_8 + 0x738) != '\0') && (cVar2 = thunk_FUN_00470549(), cVar2 == '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"BFMainNewRend\\Setup.cpp");
      iVar3 = FUN_006018db();
      pcVar6 = "Couldn\'t initialize remote console services";
      goto LAB_0048b771;
    }
  }
  (**(code **)(*DAT_00c285d4 + 100))();
LAB_0048b7a5:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000034);
  return;
}


