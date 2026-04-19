// Function: FUN_006ec890
// Address: 006ec890


undefined4 __fastcall FUN_006ec890(int param_1)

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
               0x6ec8a7;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  _pbStack_4c = (double)CONCAT44(pcVar5,0x6ec8af);
  iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar3,pcVar5);
  if (iVar4 == 0) {
    uStack_68 = 0x6ec8c3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,"Custom");
    FUN_0069b590();
  }
  _pbStack_4c = (double)CONCAT44(0x6ec8d7,pbStack_4c);
  FUN_00583840();
  _pbStack_4c = 9.88131291682493e-324;
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,"Settings/Controls.con");
  local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00445c40(local_38);
  pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6ec907;
  cVar2 = FUN_00583a20();
  _pbStack_4c = (double)CONCAT44(0x6ec913,pbStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (cVar2 != '\0') {
    _pbStack_4c = (double)CONCAT44(0x6ec926,pbStack_4c);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    _pbStack_4c = (double)CONCAT44(0x6ec92e,pbStack_4c);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    pbStack_50 = local_1c;
    _pbStack_4c = (double)CONCAT44(pcVar5,"rem ** %s **\n");
    local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6ec93e;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6ec94b);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ec955,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Common.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec965;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec96d;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec97d;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6ec98a);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ec994,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Infantry.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec9a4;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec9ac;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec9bc;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6ec9c9);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ec9d3,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Land.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec9e3;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec9eb;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec9fb;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6eca08);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6eca12,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar5 = "Controls/Air.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eca22;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eca2a;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eca3a;
    uVar6 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar6,0x6eca47);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6eca51,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    _pbStack_4c = (double)CONCAT44(0x6eca5a,pbStack_4c);
    FUN_00583870();
    pcVar5 = "Controls/Air.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eca6a;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eca72;
    pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar3);
    _pbStack_4c = (double)CONCAT44(pcVar5,pcVar7);
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x8d2f00;
    pbStack_58 = local_38;
    local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x8d622c;
    uStack_5c = 0x6eca87;
    FUN_00580eb0();
    uStack_68 = 0x6eca97;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,local_38);
    uStack_68 = 0x6ecaa7;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00445c40();
    _pbStack_4c = (double)CONCAT44(pbVar3,0x6ecab2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar3);
    _pbStack_4c = (double)CONCAT44(0x6ecabc,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    _pbStack_4c = 9.88131291682493e-324;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    local_54 = local_38;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ecad0;
    cVar2 = FUN_00583a20();
    if (cVar2 != '\0') {
      _pbStack_4c = (double)CONCAT44("rem *** Controlmaps ***\n\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecae7;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecaf4);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecafe,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("rem *** Player Input ***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecb0d;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecb1a);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecb24,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("ControlMap.create AirPlayerInputControlMap\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecb33;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecb40);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecb4a,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = 5.42135466413983e-317;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0xd;
      if (local_3c != (undefined4 *)0x0) {
        pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x6ecb68;
        (**(code **)*local_3c)();
      }
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecb70;
      FUN_006c9020();
      _pbStack_4c = (double)CONCAT44("ControlMap.addAxisToAxisMapping c_PIMouseLookX IDFMouse IDAxis_0 0\n"
                                     ,local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecb7f;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecb8c);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecb96,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("ControlMap.addAxisToAxisMapping c_PIMouseLookY IDFMouse IDAxis_1 0\n"
                                     ,local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecba5;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecbb2);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecbbc,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("\nrem *** Additional variables***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecbcb;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecbd8);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecbe2,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      fVar1 = *(float *)(param_1 + 0x18);
      *(float *)(param_1 + 0x18) = fVar1;
      _pbStack_4c = (double)fVar1;
      local_54 = local_1c;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x926980;
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecbfd;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecc0a);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecc14,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
      if (*(int *)(param_1 + 0x10) == -0x40800000) {
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      }
      _pbStack_4c = (double)*(float *)(param_1 + 0xc);
      local_54 = local_1c;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x926960;
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecc43;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecc50);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecc5a,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      pbStack_50 = local_1c;
      _pbStack_4c = (double)(ulonglong)
                            CONCAT14(*(undefined1 *)(param_1 + 0x14),"game.setAirMouseInvert %d\n");
      local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ecc6e;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecc7b);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ecc85,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("\nrem *** Common Player Input ***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ecc94;
      uVar6 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar6,0x6ecca1);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6eccab,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)(ZEXT48(local_3c) << 0x20);
      if (local_3c != (undefined4 *)0x0) {
        _pbStack_4c = (double)CONCAT44(local_3c,0x6eccc0);
        (**(code **)*local_3c)();
      }
      pcVar5 = (char *)((ulonglong)_pbStack_4c >> 0x20);
      _pbStack_4c = (double)CONCAT44(pcVar5,0x6eccc8);
      FUN_006c6580();
      _pbStack_4c = (double)CONCAT44(0x6eccd1,pbStack_4c);
      FUN_00583870();
      _pbStack_4c = (double)CONCAT44(0x6eccd8,pbStack_4c);
      FUN_006ec7b0();
    }
    _pbStack_4c = (double)CONCAT44(0x6ecce2,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  _pbStack_4c = (double)CONCAT44(0x6ecceb,pbStack_4c);
  FUN_00583850();
  return 1;
}


