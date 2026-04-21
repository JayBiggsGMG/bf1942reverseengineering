// Function: FUN_006eb1c0
// Address: 006eb1c0


undefined4 __fastcall FUN_006eb1c0(int param_1)

{
  float fVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [4];
  undefined4 uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [4];
  undefined4 uStack_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4c;
  undefined4 *local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pcVar5 = "Default";
  pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6eb1d7;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  _pbStack_4c = (double)CONCAT44(pcVar5,0x6eb1df);
  iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar3,pcVar5);
  if (iVar4 == 0) {
    uStack_68 = 0x6eb1f3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,"Custom");
    FUN_0069b590();
  }
  _pbStack_4c = (double)CONCAT44(0x6eb207,pbStack_4c);
  FUN_00583840();
  _pbStack_4c = 9.88131291682493e-324;
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,"Settings/Controls.con");
  local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00445c40(local_38);
  pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6eb237;
  cVar2 = FUN_00583a20();
  _pbStack_4c = (double)CONCAT44(0x6eb243,pbStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (cVar2 != '\0') {
    _pbStack_4c = (double)CONCAT44(0x6eb256,pbStack_4c);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    _pbStack_4c = (double)CONCAT44(0x6eb25e,pbStack_4c);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    pbStack_50 = local_1c;
    _pbStack_4c = (double)CONCAT44(pcVar5,"rem ** %s **\n");
    local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6eb26e;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6eb27b);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6eb285,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Common.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb295;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb29d;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb2ad;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6eb2ba);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6eb2c4,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Infantry.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb2d4;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb2dc;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb2ec;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6eb2f9);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6eb303,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Land.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb313;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb31b;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb32b;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6eb338);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6eb342,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Air.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb352;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb35a;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb36a;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6eb377);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6eb381,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    _pbStack_4c = (double)CONCAT44(0x6eb38a,pbStack_4c);
    FUN_00583870();
    _pbStack_4c = (double)CONCAT44(0x6eb394,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pcVar5 = "Controls/Land.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb3a4;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb3ac;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x8d2f00;
    pbStack_58 = local_1c;
    local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x8d622c;
    uStack_5c = 0x6eb3c1;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(pbVar3,0x6eb3cf);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar3);
    _pbStack_4c = (double)CONCAT44(0x6eb3d9,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    _pbStack_4c = 9.88131291682493e-324;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_6c,local_38);
    local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_1c);
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb409;
    cVar2 = FUN_00583a20();
    _pbStack_4c = (double)CONCAT44(0x6eb415,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (cVar2 != '\0') {
      _pbStack_4c = (double)CONCAT44("rem *** Controlmaps ***\n\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb42c;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb439);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb443,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("rem *** Player Input ***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb452;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb45f);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb469,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("ControlMap.create LandSeaPlayerInputControlMap\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb478;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb485);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb48f,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = 5.41616104607075e-317;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0xd;
      if (local_3c != (undefined4 *)0x0) {
        pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x6eb4ad;
        (**(code **)*local_3c)();
      }
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb4b5;
      FUN_006c9020();
      _pbStack_4c = (double)CONCAT44("ControlMap.addAxisToAxisMapping c_PIMouseLookX IDFMouse IDAxis_0 0\n"
                                     ,local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb4c4;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb4d1);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb4db,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("ControlMap.addAxisToAxisMapping c_PIMouseLookY IDFMouse IDAxis_1 0\n"
                                     ,local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb4ea;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb4f7);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb501,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("\nrem *** Additional variables***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb510;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb51d);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb527,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      fVar1 = *(float *)(param_1 + 0x18);
      *(float *)(param_1 + 0x18) = fVar1;
      _pbStack_4c = (double)fVar1;
      local_54 = local_1c;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x926514;
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb542;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb54f);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb559,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
      if (*(int *)(param_1 + 0x10) == -0x40800000) {
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      }
      _pbStack_4c = (double)*(float *)(param_1 + 0xc);
      local_54 = local_1c;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x9264f0;
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb588;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb595);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb59f,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      pbStack_50 = local_1c;
      _pbStack_4c = (double)(ulonglong)
                            CONCAT14(*(undefined1 *)(param_1 + 0x14),
                                     "game.setLandSeaMouseInvert %d\n");
      local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb5b3;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb5c0);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb5ca,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("\nrem *** Common Player Input ***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6eb5d9;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6eb5e6);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eb5f0,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)(ZEXT48(local_3c) << 0x20);
      if (local_3c != (undefined4 *)0x0) {
        _pbStack_4c = (double)CONCAT44(local_3c,0x6eb605);
        (**(code **)*local_3c)();
      }
      pcVar5 = (char *)((ulonglong)_pbStack_4c >> 0x20);
      _pbStack_4c = (double)CONCAT44(pcVar5,0x6eb60d);
      FUN_006c6580();
      _pbStack_4c = (double)CONCAT44(0x6eb616,pbStack_4c);
      FUN_00583870();
      _pbStack_4c = (double)CONCAT44(0x6eb61d,pbStack_4c);
      FUN_006eae40();
    }
    _pbStack_4c = (double)CONCAT44(0x6eb627,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  _pbStack_4c = (double)CONCAT44(0x6eb630,pbStack_4c);
  FUN_00583870();
  _pbStack_4c = (double)CONCAT44(0x6eb639,pbStack_4c);
  FUN_00583850();
  return 1;
}


