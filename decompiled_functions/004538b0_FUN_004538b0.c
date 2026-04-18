// Function: FUN_004538b0
// Address: 004538b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004538b0(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined1 unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_490 [24];
  undefined4 uStack_478;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_46c [16];
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 **ppuStack_450;
  undefined1 **ppuStack_44c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_448;
  undefined1 **ppuStack_444;
  float *pfStack_440;
  undefined1 *puStack_43c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_428;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_424;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_420;
  float *pfStack_41c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_418;
  undefined1 *puStack_414;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_404;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_400;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3fc;
  float fStack_3e4;
  float fStack_3e0;
  undefined4 uStack_3dc;
  int iStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b0;
  undefined1 *puStack_3a4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_378 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_36c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_368 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_35c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_358 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_350 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_33c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_330 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_328 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_324 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_320 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_314 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2f8 [56];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2a4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_298 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_294 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_288 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_27c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_26c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_260 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_25c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_250 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_234 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_228 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_218 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1fc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ec [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [268];
  undefined4 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(char *)(param_1 + 0x14c) != '\0') goto LAB_00454447;
  FUN_00461b10();
  if ((*(char *)(param_1 + 0x3ee) != '\0') || (*(char *)(param_1 + 0x2dc) == '\0')) {
    DAT_00990250 = 1;
    (**(code **)(*DAT_009a99d8 + 0x90))();
  }
  iStack_3b8 = 0x453912;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_3b0,"");
  FUN_0044c9c0();
  *(undefined4 *)(param_1 + 0x218) = 2;
  FUN_00412410();
  cVar1 = (**(code **)(*DAT_0095f8d4 + 0xc))();
  if (cVar1 == '\0') goto LAB_00454447;
  piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_36c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffc78,"");
    puStack_3a4 = &stack0xfffffc78;
    iVar3 = FUN_005821a0();
    pcVar5 = "server not started";
LAB_0045440f:
    puStack_3a4 = (undefined1 *)0x454419;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pcVar5);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffc78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_36c);
  }
  else {
    puStack_3a4 = param_3;
    (**(code **)(*piVar2 + 0x8c))();
    uStack_3b0 = 0x453993;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x23c),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x23c));
    uStack_3b0 = 0x45399e;
    (**(code **)(*piVar2 + 0x80))();
    if (*(int *)(param_1 + 0x128) != 0) {
      uStack_3b0 = 0x4539ad;
      FUN_006a72e0();
    }
    uStack_3b0 = *(undefined4 *)(param_1 + 0x480);
    iStack_3b8 = 0x4539c5;
    (**(code **)(*piVar2 + 0x194))();
    iStack_3b8 = param_4;
    fStack_3bc = 6.357398e-39;
    (**(code **)(*piVar2 + 0x1a0))();
    fStack_3bc = (float)param_4;
    fStack_3c0 = 6.357428e-39;
    (**(code **)(*piVar2 + 0xc4))();
    fStack_3c0 = (float)*(int *)(param_1 + 0x540);
    uStack_3c4 = 0x453a00;
    (**(code **)(*piVar2 + 0xdc))();
    uStack_3c4 = uStack_10;
    uStack_3c8 = 0x453a12;
    (**(code **)(*piVar2 + 0x130))();
    uStack_3c8 = uStack_10;
    uStack_3cc = 0x453a24;
    (**(code **)(*piVar2 + 0x138))();
    uStack_3cc = uStack_20;
    uStack_3d0 = 0x453a36;
    (**(code **)(*piVar2 + 0x108))();
    uStack_3d0 = uStack_14;
    uStack_3d4 = 0x453a48;
    (**(code **)(*piVar2 + 0xa8))();
    uStack_3d4 = uStack_14;
    iStack_3d8 = 0x453a5a;
    (**(code **)(*piVar2 + 0xb0))();
    iStack_3d8 = param_1 + 0x8c4;
    uStack_3dc = 0x453a6f;
    (**(code **)(*DAT_0095f8d4 + 0x11c))();
    uStack_3dc = *(undefined4 *)(param_1 + 0x8e0);
    fStack_3e0 = 6.357635e-39;
    (**(code **)(*piVar2 + 0x2f4))();
    fStack_3e0 = (float)*(int *)(param_1 + 0x55c);
    fStack_3e4 = (float)*(int *)(param_1 + 0x560);
    (**(code **)(*piVar2 + 0x100))();
    DAT_00990340 = unaff_retaddr;
    switch(*(undefined4 *)(param_1 + 0x3ac)) {
    case 1:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_164,"ctf.con");
      (**(code **)(*piVar2 + 0x88))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_168);
      (**(code **)(*DAT_0095f8d4 + 0x80))();
      break;
    case 2:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_12c,"conquest.con");
      (**(code **)(*piVar2 + 0x88))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_130);
      (**(code **)(*DAT_0095f8d4 + 0x80))();
      break;
    case 3:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2b4,"tdm.con");
      (**(code **)(*piVar2 + 0x88))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2b8);
      (**(code **)(*DAT_0095f8d4 + 0x80))();
      break;
    case 4:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_180,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_228,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_260,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_298,"Bf1942/Game/AIDefault.con");
      pbStack_3fc = abStack_1b8;
      pbStack_400 = abStack_1f0;
      pbStack_404 = abStack_228;
      (**(code **)(*DAT_009a9420 + 0x20))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_288);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_250);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_218);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_170);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1fc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2a4);
      puStack_414 = (undefined1 *)0x453d13;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffc60,"");
      puStack_414 = (undefined1 *)0x453d25;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_368,"");
      puStack_414 = (undefined1 *)0x453d34;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &fStack_3bc,"");
      puStack_414 = (undefined1 *)0x453d46;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_330,"");
      puStack_414 = (undefined1 *)0x453d58;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_314,"");
      puStack_414 = (undefined1 *)0x453d6a;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_234,"");
      puStack_414 = (undefined1 *)0x453d7c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
      puStack_414 = (undefined1 *)0x453d8e;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_26c,"");
      puStack_414 = (undefined1 *)0x453da0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2f8,"Bf1942/Game/AIBehaviours.con");
      puStack_414 = &stack0xfffffc60;
      pbStack_418 = abStack_368;
      pfStack_41c = &fStack_3bc;
      pbStack_420 = abStack_330;
      pbStack_424 = abStack_314;
      pbStack_428 = abStack_234;
      (**(code **)(*DAT_009a9420 + 0x20))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_320);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_294);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ec);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_25c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_33c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_358);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &fStack_3e4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffc70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_3c8);
      puStack_43c = (undefined1 *)0x453e73;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffc54,"coop.con");
      puStack_43c = (undefined1 *)0x453e85;
      (**(code **)(*piVar2 + 0x88))();
      puStack_43c = (undefined1 *)0x453e92;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_3b0);
      puStack_43c = (undefined1 *)0x4;
      pfStack_440 = (float *)0x453ea2;
      (**(code **)(*DAT_0095f8d4 + 0x80))();
      if (DAT_00a7860c != (int *)0x0) {
        (**(code **)(*DAT_00a7860c + 0x54))();
      }
      break;
    case 5:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_324,"ObjectiveMode.con");
      (**(code **)(*piVar2 + 0x88))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_328);
      (**(code **)(*DAT_0095f8d4 + 0x80))();
      break;
    default:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_3d4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_3b8,"");
      iVar3 = FUN_005821a0();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "The game type is not defined and is not default (GPM_CQ).");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_3b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_3d4);
    }
    FUN_004531b0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &iStack_3b8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_3d4,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x6ec));
    cVar1 = (**(code **)(*piVar2 + 0x78))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &fStack_3e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_3c8);
    if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
      pbStack_3fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x453fdf;
      exit(0);
    }
    pbStack_3fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x453ff1;
    (**(code **)(*piVar2 + 0x280))();
    pbStack_3fc = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0x5a4);
    if (0 < (int)pbStack_3fc) {
      pbStack_400 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x588);
      pbStack_404 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x45400d;
      (**(code **)(*piVar2 + 0x288))();
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      pbStack_400 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      **)(param_1 + 0x708);
      uStack_3b0 = CONCAT31(uStack_3b0._1_3_,*(undefined1 *)(param_1 + 0x558));
      pbStack_3fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    uStack_3b0;
      pbStack_420 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &pfStack_41c;
      pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x454044;
      (**(code **)(*piVar2 + 0xf0))();
      pbStack_420 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x45404b;
      FUN_006bf3c0();
    }
    pbStack_3fc = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0x5b4);
    pbStack_400 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x45405c;
    (**(code **)(*piVar2 + 0x278))();
    pbStack_400 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0x5b8);
    pbStack_404 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x45406d;
    (**(code **)(*piVar2 + 0x2ec))();
    pbStack_404 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (uint)*(byte *)(param_1 + 0x5bc);
    (**(code **)(*piVar2 + 0x200))();
    (**(code **)(*piVar2 + 0x208))();
    puStack_414 = (undefined1 *)0x4540b3;
    (**(code **)(*piVar2 + 0x194))();
    puStack_414 = (undefined1 *)(uint)*(byte *)(param_1 + 0x5a8);
    pbStack_418 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x4540c6;
    (**(code **)(*piVar2 + 0x120))();
    pbStack_418 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (param_1 + 0x5c0);
    pfStack_41c = (float *)0x4540da;
    (**(code **)(*piVar2 + 0x150))();
    pfStack_41c = *(float **)(param_1 + 0x5c4);
    pbStack_420 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x4540ee;
    (**(code **)(*piVar2 + 0x158))();
    pbStack_420 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  ((float)*(int *)(param_1 + 0x5c8) * _DAT_008c409c);
    pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x454108;
    (**(code **)(*piVar2 + 0x140))();
    pbStack_424 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  ((float)*(int *)(param_1 + 0x5cc) * _DAT_008c409c);
    pbStack_428 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x454122;
    (**(code **)(*piVar2 + 0x148))();
    pbStack_428 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (uint)*(byte *)(param_1 + 0x70d);
    (**(code **)(*piVar2 + 0x310))();
    (**(code **)(*piVar2 + 0x210))();
    (**(code **)(*piVar2 + 0x2d8))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_350,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_3dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffc78,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &fStack_3c0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_3a4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_36c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_400,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pfStack_41c,"");
    iVar3 = *DAT_009a9420;
    puStack_43c = &stack0xfffffc78;
    pfStack_440 = &fStack_3c0;
    ppuStack_444 = &puStack_3a4;
    pbStack_448 = abStack_36c;
    ppuStack_44c = &pbStack_400;
    ppuStack_450 = &pfStack_41c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_46c,"Settings/banlist.con");
    uStack_454 = FUN_00445ad0();
    uStack_458 = 0x45423f;
    (**(code **)(iVar3 + 0x20))();
    uStack_458 = 0x45424c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_35c);
    uStack_458 = 0x454256;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &ppuStack_444);
    uStack_458 = 0x454260;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_428);
    uStack_458 = 0x45426d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffc6c);
    uStack_458 = 0x45427a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_3cc);
    uStack_458 = 0x454284;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffc18);
    uStack_458 = 0x454291;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_3b0);
    uStack_458 = 0x45429b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_404);
    uStack_458 = 0x4542a8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_378);
    if (*(char *)(param_1 + 0x3ee) == '\0') {
      iVar3 = *(int *)(DAT_00a5c630 + 0xc);
      uStack_478 = 0x4542d0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffb90,"defaultPlayerInputControlMap");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_490,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar3 + 8));
      FUN_0044d7d0();
    }
    else {
      *(undefined1 *)(param_1 + 0x2e0) = 1;
    }
    *(undefined1 *)(param_1 + 300) = 0;
    uStack_458 = 1;
    uStack_45c = 0x454307;
    FUN_006cce20();
    uStack_458 = 0x454312;
    iVar3 = (**(code **)(*DAT_0097d76c + 0x20))();
    if (iVar3 != 0) {
      *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0x1c) + 0x85) = *(undefined1 *)(param_1 + 0x70e);
      iVar3 = *(int *)(DAT_00a5c630 + 0x1c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar2 + 0x2c8))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar3 + 0xc4),pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffc78);
    }
    DAT_00971ea9 = 1;
    if (*(char *)(param_1 + 0x738) != '\0') {
      puStack_3a4 = (undefined1 *)(param_1 + 0x73c);
      cVar1 = FUN_00441ff0();
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_36c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffc78,"");
        puStack_3a4 = &stack0xfffffc78;
        iVar3 = FUN_005821a0();
        pcVar5 = "Couldn\'t initialize remote console services";
        goto LAB_0045440f;
      }
    }
  }
  (**(code **)(*DAT_0097d764 + 100))();
LAB_00454447:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000034);
  return;
}


