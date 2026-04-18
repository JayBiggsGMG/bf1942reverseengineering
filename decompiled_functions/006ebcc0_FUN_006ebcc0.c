// Function: FUN_006ebcc0
// Address: 006ebcc0


undefined4 __fastcall FUN_006ebcc0(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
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
  
  pcVar4 = "Default";
  pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6ebcd7;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  _pbStack_4c = (double)CONCAT44(pcVar4,0x6ebcdf);
  iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar2,pcVar4);
  if (iVar3 == 0) {
    uStack_68 = 0x6ebcf3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,"Custom");
    FUN_0069b590();
  }
  _pbStack_4c = (double)CONCAT44(0x6ebd07,pbStack_4c);
  FUN_00583840();
  _pbStack_4c = 9.88131291682493e-324;
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,"Settings/Controls.con");
  local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00445c40(local_38);
  pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6ebd37;
  cVar1 = FUN_00583a20();
  _pbStack_4c = (double)CONCAT44(0x6ebd43,pbStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (cVar1 != '\0') {
    _pbStack_4c = (double)CONCAT44(0x6ebd56,pbStack_4c);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    _pbStack_4c = (double)CONCAT44(0x6ebd5e,pbStack_4c);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    pbStack_50 = local_1c;
    _pbStack_4c = (double)CONCAT44(pcVar4,"rem ** %s **\n");
    local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6ebd6e;
    uVar5 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar5,0x6ebd7b);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ebd85,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar4 = "Controls/Common.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebd95;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebd9d;
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    _pbStack_4c = (double)CONCAT44(pcVar4,pcVar6);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebdad;
    uVar5 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar5,0x6ebdba);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ebdc4,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar4 = "Controls/Infantry.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebdd4;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebddc;
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    _pbStack_4c = (double)CONCAT44(pcVar4,pcVar6);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebdec;
    uVar5 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar5,0x6ebdf9);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ebe03,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar4 = "Controls/Land.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebe13;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebe1b;
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    _pbStack_4c = (double)CONCAT44(pcVar4,pcVar6);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebe2b;
    uVar5 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar5,0x6ebe38);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ebe42,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcVar4 = "Controls/Air.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebe52;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebe5a;
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    _pbStack_4c = (double)CONCAT44(pcVar4,pcVar6);
    local_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebe6a;
    uVar5 = FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(uVar5,0x6ebe77);
    FUN_005839f0();
    _pbStack_4c = (double)CONCAT44(0x6ebe81,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    _pbStack_4c = (double)CONCAT44(0x6ebe8a,pbStack_4c);
    FUN_00583870();
    _pbStack_4c = (double)CONCAT44(0x6ebe94,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pcVar4 = "Controls/Infantry.con";
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebea4;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pbStack_4c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ebeac;
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar2);
    _pbStack_4c = (double)CONCAT44(pcVar4,pcVar6);
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x8d2f00;
    pbStack_58 = local_1c;
    local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x8d622c;
    uStack_5c = 0x6ebec1;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0();
    _pbStack_4c = (double)CONCAT44(pbVar2,0x6ebecf);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar2);
    _pbStack_4c = (double)CONCAT44(0x6ebed9,pbStack_4c);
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
                 0x6ebf09;
    cVar1 = FUN_00583a20();
    _pbStack_4c = (double)CONCAT44(0x6ebf15,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (cVar1 != '\0') {
      _pbStack_4c = (double)CONCAT44("rem *** Controlmaps ***\n\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ebf2c;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ebf39);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ebf43,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("rem *** Player Input ***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ebf52;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ebf5f);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ebf69,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("ControlMap.create defaultPlayerInputControlMap\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ebf78;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ebf85);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ebf8f,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = 5.41803059047461e-317;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x12;
      if (local_3c != (undefined4 *)0x0) {
        pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x6ebfad;
        (**(code **)*local_3c)();
      }
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ebfb5;
      FUN_006c9020();
      _pbStack_4c = (double)CONCAT44("ControlMap.addAxisToAxisMapping c_PIMouseLookX IDFMouse IDAxis_0 0\n"
                                     ,local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ebfc4;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ebfd1);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ebfdb,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("ControlMap.addAxisToAxisMapping c_PIMouseLookY IDFMouse IDAxis_1 0\n"
                                     ,local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ebfea;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ebff7);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ec001,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("rem *** For free camera ***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ec010;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ec01d);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ec027,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("ControlMap.addKeyToTriggerMapping c_PIRun IDFKeyboard IDKey_LeftCtrl c_CMPushAndHold\n"
                                     ,local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ec036;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ec043);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ec04d,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("\nrem *** Additional variables***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ec05c;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ec069);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ec073,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
      if (*(int *)(param_1 + 0x10) == -0x40800000) {
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      }
      _pbStack_4c = (double)*(float *)(param_1 + 0xc);
      local_54 = local_1c;
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x926768;
      pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ec0a2;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ec0af);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ec0b9,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      pbStack_50 = local_1c;
      _pbStack_4c = (double)(ulonglong)
                            CONCAT14(*(undefined1 *)(param_1 + 0x14),"game.setInfMouseInvert %d\n");
      local_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6ec0cd;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ec0da);
      FUN_005839f0();
      _pbStack_4c = (double)CONCAT44(0x6ec0e4,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44("\nrem *** Common Player Input ***\n",local_1c);
      pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6ec0f3;
      uVar5 = FUN_00580eb0();
      _pbStack_4c = (double)CONCAT44(uVar5,0x6ec100);
      FUN_005839f0();
      _pbStack_4c = (double)(ZEXT48(local_3c) << 0x20);
      if (local_3c != (undefined4 *)0x0) {
        _pbStack_4c = (double)CONCAT44(local_3c,0x6ec115);
        (**(code **)*local_3c)();
      }
      pcVar4 = (char *)((ulonglong)_pbStack_4c >> 0x20);
      _pbStack_4c = (double)CONCAT44(pcVar4,0x6ec11d);
      FUN_006c6580();
      _pbStack_4c = (double)CONCAT44(0x6ec127,pbStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      _pbStack_4c = (double)CONCAT44(0x6ec130,pbStack_4c);
      FUN_00583870();
      _pbStack_4c = (double)CONCAT44(0x6ec137,pbStack_4c);
      FUN_006eb960();
    }
    _pbStack_4c = (double)CONCAT44(0x6ec141,pbStack_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  _pbStack_4c = (double)CONCAT44(0x6ec14a,pbStack_4c);
  FUN_00583870();
  _pbStack_4c = (double)CONCAT44(0x6ec153,pbStack_4c);
  FUN_00583850();
  return 1;
}


