/*
 * Program: BF1942_r.exe
 * Function: FUN_007a11bf
 * Entry: 007a11bf
 * Naming: address-based
 */


undefined1
FUN_007a11bf(char *param_1,int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            char param_4,int param_5,char param_6)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int in_ECX;
  undefined1 uVar9;
  bool bVar10;
  bool bVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7e8 [20];
  undefined4 uStack_7d4;
  undefined1 *puStack_7d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_7cc;
  undefined1 auStack_7c8 [12];
  undefined4 uStack_7bc;
  char *pcStack_7b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7ac [4];
  undefined4 uStack_7a8;
  char *pcVar12;
  char local_780 [512];
  char local_580 [256];
  char local_480 [256];
  char local_380 [512];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_180 [28];
  char local_164 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  char *local_c;
  undefined4 local_8;
  
  sVar3 = strlen(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180,param_1);
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (local_180,"IDAxis",0);
  if (uVar4 == 0xffffffff) {
    if (10 < (int)sVar3) {
      if ((param_1[sVar3 - 1] == '1') && (param_1[sVar3 - 2] == ' ')) goto LAB_007a1245;
      if (param_1[sVar3 - 2] == '1') {
        cVar1 = param_1[sVar3 - 3];
        goto LAB_007a1243;
      }
    }
  }
  else if ((((10 < (int)sVar3) && (param_1[sVar3 - 1] == '1')) && (param_1[sVar3 - 2] == ' ')) &&
          ((param_1[sVar3 - 3] == '1' || (param_1[sVar3 - 3] == '0')))) {
    cVar1 = param_1[sVar3 - 4];
LAB_007a1243:
    if (cVar1 == ' ') {
LAB_007a1245:
      *(undefined1 *)(in_ECX + 0x20) = 1;
      goto LAB_007a124f;
    }
  }
  *(undefined1 *)(in_ECX + 0x20) = 0;
LAB_007a124f:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  if (param_4 == '\0') {
    pcVar12 = "c_PI";
  }
  else {
    pcVar12 = "c_GI";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_48,pcVar12);
  if (param_4 == '\0') {
    iVar5 = sscanf(param_1,"ControlMap.addKeyToTriggerMapping c_PI%s IDFKeyboard %s");
    if (iVar5 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (local_48);
      sprintf(local_380,"%s%s");
      iVar5 = 0;
      if (0 < param_2) {
        _param_4 = param_3;
        do {
          iVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(_param_4,local_380);
          if (iVar6 == 0) {
            *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + iVar5 * 0x3c + 0x38);
            if (param_6 == '\0') {
              uStack_7bc = 0x7a158f;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&pcStack_7b4,local_164);
              FUN_007a0f5e();
            }
            pcStack_7b4 = (char *)0x7a15aa;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7ac,local_164);
            pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7e8,local_164);
            FUN_00799e3d(auStack_7c8);
            pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x7a15d2;
            FUN_0079ca67();
            if ((param_6 == '\0') || (param_5 != 1)) goto LAB_007a141f;
            local_c = local_164;
            local_8 = 1;
            FUN_0079c566();
            uVar2 = *(undefined4 *)(in_ECX + 0x1c);
            local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(in_ECX + 0x20));
            puVar7 = (undefined4 *)FUN_007a108d();
            *puVar7 = uVar2;
            puVar7[1] = local_8;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            local_8 = 1;
            goto LAB_007a13db;
          }
          _param_4 = _param_4 + 0x3c;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_2);
      }
    }
    else {
      iVar5 = sscanf(param_1,"ControlMap.addAxisToTriggerMapping c_PI%s c_PI%s IDFMouse IDAxis_2");
      if (iVar5 == 2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_48);
        sprintf(local_380,"%s%s");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_48);
        sprintf(local_780,"%s%s");
        if (0 < param_2) {
          _param_6 = param_3;
          _param_4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )param_2;
          do {
            iVar5 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(_param_6,local_380);
            if (iVar5 == 0) {
              *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(_param_6 + 0x38);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28,"MWheelUp");
              pcStack_7b4 = (char *)0x7a16f5;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_7ac,"MWheelUp");
              puStack_7d0 = auStack_7c8;
              pbStack_7cc = local_28;
              uStack_7d4 = 0x7a1706;
              FUN_0060237b();
              pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x7a170d;
              FUN_0079ca67();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_28);
            }
            iVar5 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(_param_6,local_780);
            if (iVar5 == 0) {
              *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(_param_6 + 0x38);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_64,"MWheelDown");
              pcStack_7b4 = (char *)0x7a174b;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_7ac,"MWheelDown");
              puStack_7d0 = auStack_7c8;
              pbStack_7cc = local_64;
              uStack_7d4 = 0x7a175c;
              FUN_0060237b();
              pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x7a1763;
              FUN_0079ca67();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_64);
            }
            _param_6 = _param_6 + 0x3c;
            _param_4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)((int)_param_4 + -1);
          } while (_param_4 !=
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x0);
        }
      }
      else {
        iVar5 = sscanf(param_1,"ControlMap.addButtonToTriggerMapping c_PI%s IDFMouse %s");
        if (iVar5 == 2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (local_48);
          sprintf(local_380,"%s%s");
          iVar5 = 0;
          if (0 < param_2) {
            _param_6 = param_3;
LAB_007a17d7:
            iVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(_param_6,local_380);
            if (iVar6 != 0) goto code_r0x007a17eb;
            *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + iVar5 * 0x3c + 0x38);
LAB_007a1817:
            pcStack_7b4 = "Mouse_%s";
            uStack_7bc = 0x7a181d;
            FUN_00601cbf();
            goto LAB_007a14ec;
          }
        }
        else {
          iVar5 = sscanf(param_1,
                         "ControlMap.addButtonToTriggerMapping c_PI%s IDFGameController_0 %s");
          if (iVar5 == 2) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_48);
            sprintf(local_380,"%s%s");
            iVar5 = 0;
            if (0 < param_2) {
              _param_6 = param_3;
              do {
                iVar6 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare(_param_6,local_380);
                if (iVar6 == 0) {
                  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + iVar5 * 0x3c + 0x38);
                  pcStack_7b4 = "Joystick_%s";
                  uStack_7bc = 0x7a18c4;
                  FUN_00601cbf();
                  pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x1;
                  goto LAB_007a2021;
                }
                _param_6 = _param_6 + 0x3c;
                iVar5 = iVar5 + 1;
              } while (iVar5 < param_2);
            }
          }
          else {
            iVar5 = sscanf(param_1,"ControlMap.addKeysToAxisMapping c_PI%s IDFKeyboard %s %s");
            if (iVar5 == 3) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_48);
              sprintf(local_380,"%s%s");
              iVar5 = 0;
              if (0 < param_2) {
                _param_4 = param_3;
LAB_007a1930:
                iVar6 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare(_param_4,local_380);
                if (iVar6 != 0) goto code_r0x007a1944;
                *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38);
                if (param_6 == '\0') {
                  uStack_7bc = 0x7a1981;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&pcStack_7b4,local_164);
                  FUN_007a0f5e();
                }
                pcStack_7b4 = (char *)0x7a199c;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_7ac,local_164);
                pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x0;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_7e8,local_164);
                FUN_00799e3d(auStack_7c8);
                pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x7a19c4;
                FUN_0079ca67();
                *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38) + 1;
                if (param_6 == '\0') {
                  uStack_7bc = 0x7a19ee;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&pcStack_7b4,local_480);
                  FUN_007a0f5e();
                }
                pcStack_7b4 = (char *)0x7a1a09;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_7ac,local_480);
LAB_007a1a0c:
                pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x0;
LAB_007a1e1f:
                pcVar12 = local_480;
                goto LAB_007a2027;
              }
            }
            else {
              iVar5 = sscanf(param_1,"ControlMap.addAxisToAxisMapping c_PI%s IDFMouse %s %d");
              if (iVar5 == 3) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_48);
                sprintf(local_380,"%s%s");
                iVar5 = 0;
                if (0 < param_2) {
                  _param_6 = param_3;
                  do {
                    iVar6 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(_param_6,local_380);
                    if (iVar6 == 0) {
                      iVar6 = strcmp(local_164,"IDAxis_2");
                      iVar5 = iVar5 * 0x3c;
                      if (iVar6 == 0) {
                        if (param_1 == (char *)0x0) {
                          *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 + 0x38);
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_28,"MWheelUp");
                          pcStack_7b4 = (char *)0x7a1ae2;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (abStack_7ac,"MWheelUp");
                          puStack_7d0 = auStack_7c8;
                          pbStack_7cc = local_28;
                          uStack_7d4 = 0x7a1af8;
                          FUN_0060237b();
                          pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x7a1aff;
                          FUN_0079ca67();
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_28);
                          iVar5 = *(int *)(param_3 + iVar5 + 0x38);
                          pcVar12 = "MWheelDown";
                        }
                        else {
                          *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 + 0x38);
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_28,"MWheelDown");
                          pcStack_7b4 = (char *)0x7a1b71;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (abStack_7ac,"MWheelDown");
                          puStack_7d0 = auStack_7c8;
                          pbStack_7cc = local_28;
                          uStack_7d4 = 0x7a1b87;
                          FUN_0060237b();
                          pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x7a1b8e;
                          FUN_0079ca67();
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_28);
                          iVar5 = *(int *)(param_3 + iVar5 + 0x38);
                          pcVar12 = "MWheelUp";
                        }
                        *(int *)(in_ECX + 0x1c) = iVar5 + 1;
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_28,pcVar12);
                        pcStack_7b4 = (char *)0x7a1b2b;
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_7ac,pcVar12);
                        puStack_7d0 = auStack_7c8;
                        pbStack_7cc = local_28;
                        uStack_7d4 = 0x7a1b3c;
                        FUN_0060237b();
                        pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)0x7a1b43;
                        FUN_0079ca67();
                        pbVar8 = local_28;
                        goto LAB_007a1419;
                      }
                      *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 + 0x38);
                      pcStack_7b4 = "Mouse_%s";
                      uStack_7bc = 0x7a1bcc;
                      FUN_00601cbf();
                      pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)0x0;
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (abStack_7e8,local_164);
                      FUN_00799e3d(auStack_7c8);
                      pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)0x7a1bf4;
                      FUN_0079ca67();
                      if (*(char *)(in_ECX + 0x20) == '\0') {
                        *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x27f0 + in_ECX) = 0;
                      }
                      else {
                        *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x2843 + in_ECX) = 0;
                      }
                      *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 + 0x38) + 1;
                      goto LAB_007a1817;
                    }
                    _param_6 = _param_6 + 0x3c;
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < param_2);
                }
              }
              else {
                iVar5 = sscanf(param_1,"ControlMap.addButtonsToAxisMapping c_PI%s IDFMouse %s %s");
                if (iVar5 == 3) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_48);
                  sprintf(local_380,"%s%s");
                  iVar5 = 0;
                  if (0 < param_2) {
                    _param_6 = param_3;
                    do {
                      iVar6 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::compare(_param_6,local_380);
                      if (iVar6 == 0) {
                        *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38);
                        pcStack_7b4 = "Mouse_%s";
                        uStack_7bc = 0x7a1cd8;
                        FUN_00601cbf();
                        pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)0x0;
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_7e8,local_164);
                        FUN_00799e3d(auStack_7c8);
                        pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)0x7a1d00;
                        FUN_0079ca67();
                        *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38) + 1;
                        pcStack_7b4 = "Mouse_%s";
                        uStack_7bc = 0x7a1d1e;
                        FUN_00601cbf();
                        goto LAB_007a1a0c;
                      }
                      _param_6 = _param_6 + 0x3c;
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < param_2);
                  }
                }
                else {
                  iVar5 = sscanf(param_1,
                                 "ControlMap.addButtonsToAxisMapping c_PI%s IDFGameController_0 %s %s"
                                );
                  if (iVar5 == 3) {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_48);
                    sprintf(local_380,"%s%s");
                    iVar5 = 0;
                    if (0 < param_2) {
                      _param_6 = param_3;
                      do {
                        iVar6 = std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::compare(_param_6,local_380);
                        if (iVar6 == 0) {
                          *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38);
                          pcStack_7b4 = "Joystick_%s";
                          uStack_7bc = 0x7a1dd2;
                          FUN_00601cbf();
                          pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x1;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (abStack_7e8,local_164);
                          FUN_00799e3d(auStack_7c8);
                          pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x7a1dfa;
                          FUN_0079ca67();
                          *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38) + 1;
                          pcStack_7b4 = "Joystick_%s";
                          uStack_7bc = 0x7a1e18;
                          FUN_00601cbf();
                          pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x1;
                          goto LAB_007a1e1f;
                        }
                        _param_6 = _param_6 + 0x3c;
                        iVar5 = iVar5 + 1;
                      } while (iVar5 < param_2);
                    }
                  }
                  else {
                    iVar5 = sscanf(param_1,
                                   "ControlMap.addAxisToAxisMapping c_PI%s IDFGameController_0 %s %d"
                                  );
                    if (iVar5 == 3) {
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(local_48);
                      sprintf(local_380,"%s%s");
                      iVar5 = 0;
                      pbVar8 = param_3;
                      if (0 < param_2) {
                        do {
                          iVar6 = std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::compare(pbVar8,local_380);
                          if (iVar6 == 0) {
                            iVar6 = _stricmp(local_164,"IDAxis_1");
                            if ((iVar6 == 0) || (iVar6 = _stricmp(local_164,"IDAxis_2"), iVar6 == 0)
                               ) {
                              bVar10 = param_1 == (char *)0x0;
                              bVar11 = param_1 != (char *)0x0;
                            }
                            else {
                              bVar10 = param_1 != (char *)0x0;
                              bVar11 = param_1 == (char *)0x0;
                            }
                            *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38);
                            pcStack_7b4 = "Joystick_%s";
                            uStack_7bc = 0x7a1f27;
                            FUN_00601cbf();
                            pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)(bVar10 + 1);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (abStack_7e8,local_164);
                            FUN_00799e3d(auStack_7c8);
                            pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)0x7a1f54;
                            FUN_0079ca67();
                            iVar6 = _stricmp(local_164,"IDAxis_1");
                            if ((iVar6 == 0) || (iVar6 = _stricmp(local_164,"IDAxis_2"), iVar6 == 0)
                               ) {
                              if (*(char *)(in_ECX + 0x20) == '\0') {
                                *(bool *)(*(int *)(in_ECX + 0x1c) + 0x27f0 + in_ECX) =
                                     param_1 != (char *)0x0;
                                bVar10 = param_1 == (char *)0x0;
                                goto LAB_007a1f9f;
                              }
                              *(bool *)(*(int *)(in_ECX + 0x1c) + 0x2843 + in_ECX) =
                                   param_1 != (char *)0x0;
                              bVar10 = param_1 == (char *)0x0;
LAB_007a1ff2:
                              *(bool *)(*(int *)(in_ECX + 0x1c) + 0x2844 + in_ECX) = bVar10;
                            }
                            else {
                              if (*(char *)(in_ECX + 0x20) != '\0') {
                                *(bool *)(*(int *)(in_ECX + 0x1c) + 0x2843 + in_ECX) =
                                     param_1 == (char *)0x0;
                                bVar10 = param_1 != (char *)0x0;
                                goto LAB_007a1ff2;
                              }
                              *(bool *)(*(int *)(in_ECX + 0x1c) + 0x27f0 + in_ECX) =
                                   param_1 == (char *)0x0;
                              bVar10 = param_1 != (char *)0x0;
LAB_007a1f9f:
                              *(bool *)(*(int *)(in_ECX + 0x1c) + 0x27f1 + in_ECX) = bVar10;
                            }
                            *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38) + 1;
                            pcStack_7b4 = "Joystick_%s";
                            uStack_7bc = 0x7a2019;
                            FUN_00601cbf();
                            pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)(bVar11 + 1);
                            goto LAB_007a2021;
                          }
                          iVar5 = iVar5 + 1;
                          pbVar8 = pbVar8 + 0x3c;
                        } while (iVar5 < param_2);
                      }
                    }
                    else {
                      uStack_7a8 = 0x7a206b;
                      iVar5 = sscanf(param_1,
                                     "ControlMap.addKeyAndButtonToAxisMapping c_PI%s IDFKeyboard %s %s %s"
                                    );
                      if (iVar5 == 4) {
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::c_str(local_48);
                        sprintf(local_380,"%s%s");
                        iVar5 = 0;
                        if (0 < param_2) {
                          _param_4 = param_3;
                          do {
                            iVar6 = std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::compare(_param_4,local_380);
                            if (iVar6 == 0) {
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (local_64);
                              strcmp(local_580,"IDFMouse");
                              pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)FUN_00601cbf();
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::operator=(local_64,pbVar8);
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (local_28);
                              *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38);
                              if (param_6 == '\0') {
                                uStack_7bc = 0x7a2151;
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)&pcStack_7b4,local_164);
                                FUN_007a0f5e();
                              }
                              pcStack_7b4 = (char *)0x7a216c;
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (abStack_7ac,local_164);
                              pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)0x0;
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (abStack_7e8,local_164);
                              FUN_00799e3d(auStack_7c8);
                              pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)0x7a2194;
                              FUN_0079ca67();
                              *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38) + 1;
                              if (param_6 == '\0') {
                                uStack_7bc = 0x7a21be;
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)&pcStack_7b4,local_480);
                                FUN_007a0f5e();
                              }
                              pcStack_7b4 = (char *)0x7a21d6;
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (abStack_7ac,local_64);
                              pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)0x0;
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (abStack_7e8,local_480);
                              FUN_00799e3d(auStack_7c8);
                              pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)0x7a21fe;
                              FUN_0079ca67();
                              pbVar8 = local_64;
                              goto LAB_007a1419;
                            }
                            _param_4 = _param_4 + 0x3c;
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < param_2);
                        }
                      }
                      else {
                        uStack_7a8 = 0x7a222a;
                        iVar5 = sscanf(param_1,
                                       "ControlMap.addButtonAndKeyToAxisMapping c_PI%s %s %s IDFKeyboard %s"
                                      );
                        if (iVar5 == 4) {
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::c_str(local_48);
                          sprintf(local_380,"%s%s");
                          iVar5 = 0;
                          if (0 < param_2) {
                            _param_4 = param_3;
                            do {
                              iVar6 = std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::compare(_param_4,local_380);
                              if (iVar6 == 0) {
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (local_28);
                                strcmp(local_580,"IDFMouse");
                                pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          *)FUN_00601cbf();
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::operator=(local_28,pbVar8);
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (local_64);
                                *(int *)(in_ECX + 0x1c) = *(int *)(param_3 + iVar5 * 0x3c + 0x38);
                                if (param_6 == '\0') {
                                  uStack_7bc = 0x7a2310;
                                  std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)&pcStack_7b4,local_164);
                                  FUN_007a0f5e();
                                }
                                pcStack_7b4 = (char *)0x7a2328;
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (abStack_7ac,local_28);
                                pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)0x0;
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (abStack_7e8,local_164);
                                FUN_00799e3d(auStack_7c8);
                                pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)0x7a2350;
                                FUN_0079ca67();
                                *(int *)(in_ECX + 0x1c) =
                                     *(int *)(param_3 + iVar5 * 0x3c + 0x38) + 1;
                                if (param_6 == '\0') {
                                  uStack_7bc = 0x7a237a;
                                  std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)&pcStack_7b4,local_480);
                                  FUN_007a0f5e();
                                }
                                pcStack_7b4 = (char *)0x7a2395;
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (abStack_7ac,local_480);
                                pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)0x0;
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (abStack_7e8,local_480);
                                FUN_00799e3d(auStack_7c8);
                                pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)0x7a23bd;
                                FUN_0079ca67();
                                pbVar8 = local_28;
                                goto LAB_007a1419;
                              }
                              _param_4 = _param_4 + 0x3c;
                              iVar5 = iVar5 + 1;
                            } while (iVar5 < param_2);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar5 = sscanf(param_1,"ControlMap.addKeyToTriggerMapping c_GI%s IDFKeyboard %s");
    if (iVar5 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (local_48);
      sprintf(local_380,"%s%s");
      iVar5 = 0;
      if (0 < param_2) {
        _param_4 = param_3;
        do {
          iVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(_param_4,local_380);
          if (iVar6 == 0) {
            *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + iVar5 * 0x3c + 0x38);
            if (param_6 == '\0') {
              uStack_7bc = 0x7a1342;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&pcStack_7b4,local_164);
              FUN_007a0f5e();
            }
            pcStack_7b4 = (char *)0x7a135e;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7ac,local_164);
            pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7e8,local_164);
            FUN_00799e3d(auStack_7c8);
            pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x7a1385;
            FUN_0079ca67();
            if ((param_6 != '\0') && (param_5 == 0)) {
              local_c = local_164;
              local_8 = 0;
              FUN_0079c566();
              uVar2 = *(undefined4 *)(in_ECX + 0x1c);
              local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(in_ECX + 0x20));
              puVar7 = (undefined4 *)FUN_007a108d();
              *puVar7 = uVar2;
              puVar7[1] = local_8;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c);
              local_8 = 0;
LAB_007a13db:
              local_c = local_164;
              FUN_0079c566();
              local_c = *(char **)(in_ECX + 0x1c);
              local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(in_ECX + 0x20));
              FUN_007a10cc();
              FUN_0079bcff();
              pbVar8 = local_2c;
LAB_007a1419:
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar8);
            }
LAB_007a141f:
            uVar9 = 1;
            goto LAB_007a12f8;
          }
          _param_4 = _param_4 + 0x3c;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_2);
      }
    }
    else {
      iVar5 = sscanf(param_1,"ControlMap.addButtonToTriggerMapping c_GI%s IDFKeyboard %s");
      if (iVar5 == 2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_48);
        sprintf(local_380,"%s%s");
        iVar5 = 0;
        if (0 < param_2) {
          _param_4 = param_3;
LAB_007a147f:
          iVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(_param_4,local_380);
          if (iVar6 != 0) goto code_r0x007a1493;
          *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + iVar5 * 0x3c + 0x38);
          if (param_6 == '\0') {
            uStack_7bc = 0x7a14ce;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&pcStack_7b4,local_164);
            FUN_007a0f5e();
          }
          pcStack_7b4 = (char *)0x7a14e9;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_7ac,local_164);
LAB_007a14ec:
          pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0;
LAB_007a2021:
          pcVar12 = local_164;
LAB_007a2027:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_7e8,pcVar12);
          FUN_00799e3d(auStack_7c8);
          pbStack_7cc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x7a2042;
          FUN_0079ca67();
          goto LAB_007a141f;
        }
      }
    }
  }
LAB_007a12f6:
  uVar9 = 0;
LAB_007a12f8:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
  return uVar9;
code_r0x007a1944:
  _param_4 = _param_4 + 0x3c;
  iVar5 = iVar5 + 1;
  if (param_2 <= iVar5) goto LAB_007a12f6;
  goto LAB_007a1930;
code_r0x007a17eb:
  _param_6 = _param_6 + 0x3c;
  iVar5 = iVar5 + 1;
  if (param_2 <= iVar5) goto LAB_007a12f6;
  goto LAB_007a17d7;
code_r0x007a1493:
  _param_4 = _param_4 + 0x3c;
  iVar5 = iVar5 + 1;
  if (param_2 <= iVar5) goto LAB_007a12f6;
  goto LAB_007a147f;
}


