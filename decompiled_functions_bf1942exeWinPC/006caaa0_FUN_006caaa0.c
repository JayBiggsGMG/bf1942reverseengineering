// Function: FUN_006caaa0
// Address: 006caaa0


undefined4 __thiscall
FUN_006caaa0(int param_1,char *param_2,int param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4,
            char param_5,int param_6,char param_7)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char *pcVar10;
  bool bVar11;
  bool bVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7f0 [20];
  undefined4 uStack_7dc;
  undefined1 *puStack_7d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_7d4;
  undefined1 auStack_7d0 [12];
  undefined4 uStack_7c4;
  char *pcStack_7bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7b4 [4];
  undefined4 uStack_7b0;
  int local_784;
  undefined4 local_77c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_778 [28];
  undefined4 local_75c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_758 [28];
  int local_73c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_738 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_71c [28];
  char local_700 [512];
  char local_500 [256];
  char local_400 [256];
  char local_300 [512];
  char local_100 [256];
  
  pcVar4 = param_2;
  do {
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar3 != '\0');
  iVar5 = (int)pcVar4 - (int)(param_2 + 1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_738,param_2);
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (local_738,"IDAxis",0);
  if (uVar6 == 0xffffffff) {
    if (10 < iVar5) {
      if ((param_2[iVar5 + -1] == '1') && (param_2[iVar5 + -2] == ' ')) goto LAB_006cab34;
      if (param_2[iVar5 + -2] == '1') {
        cVar3 = param_2[iVar5 + -3];
        goto LAB_006cab30;
      }
    }
  }
  else if ((((10 < iVar5) && (param_2[iVar5 + -1] == '1')) && (param_2[iVar5 + -2] == ' ')) &&
          ((param_2[iVar5 + -3] == '1' || (param_2[iVar5 + -3] == '0')))) {
    cVar3 = param_2[iVar5 + -4];
LAB_006cab30:
    if (cVar3 == ' ') {
LAB_006cab34:
      *(undefined1 *)(param_1 + 0x20) = 1;
      goto LAB_006cab3e;
    }
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
LAB_006cab3e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_758);
  if (param_5 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_758,"c_PI");
    iVar5 = sscanf(param_2,"ControlMap.addKeyToTriggerMapping c_PI%s IDFKeyboard %s");
    if (iVar5 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (local_758);
      sprintf(local_500,"%s%s");
      iVar5 = 0;
      pbVar9 = param_4;
      if (0 < param_3) {
        do {
          iVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(pbVar9,local_500);
          if (iVar7 == 0) {
            *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
            if (param_7 == '\0') {
              uStack_7c4 = 0x6caf37;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&pcStack_7bc,local_700);
              FUN_006ca5d0();
            }
            pcStack_7bc = (char *)0x6caf53;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7b4,local_700);
            pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7f0,local_700);
            FUN_006c2940(auStack_7d0);
            pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x6caf7c;
            FUN_006c6040();
            if ((param_7 == '\0') || (param_6 != 1)) goto LAB_006cbf7f;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_778,local_700);
            uVar2 = *(undefined4 *)(param_1 + 0x1c);
            local_77c = CONCAT31(local_77c._1_3_,*(undefined1 *)(param_1 + 0x20));
            local_75c = 1;
            puVar8 = (undefined4 *)FUN_006ca840();
            *puVar8 = uVar2;
            puVar8[1] = local_77c;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_778)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_778,local_700);
            local_75c = 1;
            goto LAB_006cada6;
          }
          iVar5 = iVar5 + 1;
          pbVar9 = pbVar9 + 0x3c;
        } while (iVar5 < param_3);
      }
    }
    else {
      iVar5 = sscanf(param_2,"ControlMap.addAxisToTriggerMapping c_PI%s c_PI%s IDFMouse IDAxis_2");
      if (iVar5 == 2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_758);
        sprintf(local_500,"%s%s");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_758);
        sprintf(local_100,"%s%s");
        if (0 < param_3) {
          do {
            iVar5 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(param_4,local_500);
            if (iVar5 == 0) {
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + 0x38);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_71c,"MWheelUp");
              pcStack_7bc = (char *)0x6cb0bb;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_7b4,"MWheelUp");
              puStack_7d8 = auStack_7d0;
              pbStack_7d4 = local_71c;
              uStack_7dc = 0x6cb0d3;
              FUN_005815b0();
              pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x6cb0da;
              FUN_006c6040();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_71c);
            }
            iVar5 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(param_4,local_100);
            if (iVar5 == 0) {
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + 0x38);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_778,"MWheelDown");
              pcStack_7bc = (char *)0x6cb11f;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_7b4,"MWheelDown");
              puStack_7d8 = auStack_7d0;
              pbStack_7d4 = local_778;
              uStack_7dc = 0x6cb134;
              FUN_005815b0();
              pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x6cb13b;
              FUN_006c6040();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_778);
            }
            param_4 = param_4 + 0x3c;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
      }
      else {
        iVar5 = sscanf(param_2,"ControlMap.addButtonToTriggerMapping c_PI%s IDFMouse %s");
        if (iVar5 == 2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (local_758);
          sprintf(local_500,"%s%s");
          iVar5 = 0;
          pbVar9 = param_4;
          if (0 < param_3) {
            do {
              iVar7 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      compare(pbVar9,local_500);
              if (iVar7 == 0) {
                pcStack_7bc = "Mouse_%s";
                *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
                uStack_7c4 = 0x6cb20c;
                FUN_00580eb0();
                pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x0;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_7f0,local_700);
                FUN_006c2940(auStack_7d0);
                pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x6cb235;
                FUN_006c6040();
                goto LAB_006cbf7f;
              }
              iVar5 = iVar5 + 1;
              pbVar9 = pbVar9 + 0x3c;
            } while (iVar5 < param_3);
          }
        }
        else {
          iVar5 = sscanf(param_2,
                         "ControlMap.addButtonToTriggerMapping c_PI%s IDFGameController_0 %s");
          if (iVar5 == 2) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_758);
            sprintf(local_500,"%s%s");
            iVar5 = 0;
            pbVar9 = param_4;
            if (0 < param_3) {
              do {
                iVar7 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare(pbVar9,local_500);
                if (iVar7 == 0) {
                  pcStack_7bc = "Joystick_%s";
                  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
                  uStack_7c4 = 0x6cb2ec;
                  FUN_00580eb0();
                  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x1;
                  pcVar4 = local_700;
                  goto LAB_006caedf;
                }
                iVar5 = iVar5 + 1;
                pbVar9 = pbVar9 + 0x3c;
              } while (iVar5 < param_3);
            }
          }
          else {
            iVar5 = sscanf(param_2,"ControlMap.addKeysToAxisMapping c_PI%s IDFKeyboard %s %s");
            if (iVar5 == 3) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_758);
              sprintf(local_500,"%s%s");
              iVar5 = 0;
              pbVar9 = param_4;
              if (0 < param_3) {
                do {
                  iVar7 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::compare(pbVar9,local_500);
                  if (iVar7 == 0) {
                    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38)
                    ;
                    if (param_7 == '\0') {
                      uStack_7c4 = 0x6cb3d5;
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&pcStack_7bc,local_700);
                      FUN_006ca5d0();
                    }
                    pcStack_7bc = (char *)0x6cb3f1;
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_7b4,local_700);
                    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)0x0;
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_7f0,local_700);
                    FUN_006c2940(auStack_7d0);
                    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)0x6cb41a;
                    FUN_006c6040();
                    *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38) + 1;
                    if (param_7 == '\0') {
                      uStack_7c4 = 0x6cb448;
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&pcStack_7bc,local_400);
                      FUN_006ca5d0();
                    }
                    pcStack_7bc = (char *)0x6cb464;
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (abStack_7b4,local_400);
                    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)0x0;
                    pcVar4 = local_400;
                    goto LAB_006caedf;
                  }
                  iVar5 = iVar5 + 1;
                  pbVar9 = pbVar9 + 0x3c;
                } while (iVar5 < param_3);
              }
            }
            else {
              iVar5 = sscanf(param_2,"ControlMap.addAxisToAxisMapping c_PI%s IDFMouse %s %d");
              if (iVar5 == 3) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_758);
                sprintf(local_500,"%s%s");
                iVar5 = 0;
                pbVar9 = param_4;
                if (0 < param_3) {
                  do {
                    iVar7 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare(pbVar9,local_500);
                    if (iVar7 == 0) {
                      iVar7 = 9;
                      bVar11 = true;
                      pcVar4 = local_700;
                      pcVar10 = "IDAxis_2";
                      goto code_r0x006cb524;
                    }
                    iVar5 = iVar5 + 1;
                    pbVar9 = pbVar9 + 0x3c;
                  } while (iVar5 < param_3);
                }
              }
              else {
                iVar5 = sscanf(param_2,"ControlMap.addButtonsToAxisMapping c_PI%s IDFMouse %s %s");
                if (iVar5 == 3) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_758);
                  sprintf(local_500,"%s%s");
                  iVar5 = 0;
                  pbVar9 = param_4;
                  if (0 < param_3) {
                    do {
                      iVar7 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::compare(pbVar9,local_500);
                      if (iVar7 == 0) {
                        pcStack_7bc = "Mouse_%s";
                        *(undefined4 *)(param_1 + 0x1c) =
                             *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
                        uStack_7c4 = 0x6cb7e0;
                        FUN_00580eb0();
                        pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)0x0;
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_7f0,local_700);
                        FUN_006c2940(auStack_7d0);
                        pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)0x6cb809;
                        FUN_006c6040();
                        pcStack_7bc = "Mouse_%s";
                        *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38) + 1;
                        uStack_7c4 = 0x6cb829;
                        FUN_00580eb0();
                        pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)0x0;
                        pcVar4 = local_400;
                        goto LAB_006caedf;
                      }
                      iVar5 = iVar5 + 1;
                      pbVar9 = pbVar9 + 0x3c;
                    } while (iVar5 < param_3);
                  }
                }
                else {
                  iVar5 = sscanf(param_2,
                                 "ControlMap.addButtonsToAxisMapping c_PI%s IDFGameController_0 %s %s"
                                );
                  if (iVar5 == 3) {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_758);
                    sprintf(local_500,"%s%s");
                    iVar5 = 0;
                    pbVar9 = param_4;
                    if (0 < param_3) {
                      do {
                        iVar7 = std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::compare(pbVar9,local_500);
                        if (iVar7 == 0) {
                          pcStack_7bc = "Joystick_%s";
                          *(undefined4 *)(param_1 + 0x1c) =
                               *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
                          uStack_7c4 = 0x6cb900;
                          FUN_00580eb0();
                          pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x1;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (abStack_7f0,local_700);
                          FUN_006c2940(auStack_7d0);
                          pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x6cb929;
                          FUN_006c6040();
                          pcStack_7bc = "Joystick_%s";
                          *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38) + 1;
                          uStack_7c4 = 0x6cb949;
                          FUN_00580eb0();
                          pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)0x1;
                          pcVar4 = local_400;
                          goto LAB_006caedf;
                        }
                        iVar5 = iVar5 + 1;
                        pbVar9 = pbVar9 + 0x3c;
                      } while (iVar5 < param_3);
                    }
                  }
                  else {
                    iVar5 = sscanf(param_2,
                                   "ControlMap.addAxisToAxisMapping c_PI%s IDFGameController_0 %s %d"
                                  );
                    if (iVar5 == 3) {
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(local_758);
                      sprintf(local_500,"%s%s");
                      iVar5 = 0;
                      pbVar9 = param_4;
                      if (0 < param_3) {
                        do {
                          iVar7 = std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::compare(pbVar9,local_500);
                          if (iVar7 == 0) {
                            iVar7 = _stricmp(local_700,"IDAxis_1");
                            if ((iVar7 == 0) || (iVar7 = _stricmp(local_700,"IDAxis_2"), iVar7 == 0)
                               ) {
                              bVar11 = local_784 == 0;
                              bVar12 = local_784 != 0;
                            }
                            else {
                              bVar11 = local_784 != 0;
                              bVar12 = local_784 == 0;
                            }
                            local_73c = bVar12 + 1;
                            pcStack_7bc = "Joystick_%s";
                            *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38);
                            uStack_7c4 = 0x6cba7f;
                            FUN_00580eb0();
                            pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)(bVar11 + 1);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (abStack_7f0,local_700);
                            FUN_006c2940(auStack_7d0);
                            pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)0x6cbaaf;
                            FUN_006c6040();
                            iVar7 = _stricmp(local_700,"IDAxis_1");
                            if ((iVar7 == 0) || (iVar7 = _stricmp(local_700,"IDAxis_2"), iVar7 == 0)
                               ) {
                              if (*(char *)(param_1 + 0x20) == '\0') {
                                *(bool *)(*(int *)(param_1 + 0x1c) + 0x27f0 + param_1) =
                                     local_784 != 0;
                                *(bool *)(*(int *)(param_1 + 0x1c) + 0x27f1 + param_1) =
                                     local_784 == 0;
                              }
                              else {
                                *(bool *)(*(int *)(param_1 + 0x1c) + 0x2843 + param_1) =
                                     local_784 != 0;
                                *(bool *)(*(int *)(param_1 + 0x1c) + 0x2844 + param_1) =
                                     local_784 == 0;
                              }
                            }
                            else if (*(char *)(param_1 + 0x20) == '\0') {
                              *(bool *)(*(int *)(param_1 + 0x1c) + 0x27f0 + param_1) =
                                   local_784 == 0;
                              *(bool *)(*(int *)(param_1 + 0x1c) + 0x27f1 + param_1) =
                                   local_784 != 0;
                            }
                            else {
                              *(bool *)(*(int *)(param_1 + 0x1c) + 0x2843 + param_1) =
                                   local_784 == 0;
                              *(bool *)(*(int *)(param_1 + 0x1c) + 0x2844 + param_1) =
                                   local_784 != 0;
                            }
                            pcStack_7bc = "Joystick_%s";
                            *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38) + 1;
                            uStack_7c4 = 0x6cbb9f;
                            FUN_00580eb0();
                            pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)local_73c;
                            goto LAB_006caed2;
                          }
                          iVar5 = iVar5 + 1;
                          pbVar9 = pbVar9 + 0x3c;
                        } while (iVar5 < param_3);
                      }
                    }
                    else {
                      uStack_7b0 = 0x6cbbd9;
                      iVar5 = sscanf(param_2,
                                     "ControlMap.addKeyAndButtonToAxisMapping c_PI%s IDFKeyboard %s %s %s"
                                    );
                      if (iVar5 == 4) {
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::c_str(local_758);
                        sprintf(local_500,"%s%s");
                        iVar5 = 0;
                        pbVar9 = param_4;
                        if (0 < param_3) {
                          do {
                            iVar7 = std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::compare(pbVar9,local_500);
                            if (iVar7 == 0) {
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (local_71c);
                              iVar7 = 9;
                              pcVar4 = local_300;
                              pcVar10 = "IDFMouse";
                              goto code_r0x006cbc64;
                            }
                            iVar5 = iVar5 + 1;
                            pbVar9 = pbVar9 + 0x3c;
                          } while (iVar5 < param_3);
                        }
                      }
                      else {
                        uStack_7b0 = 0x6cbda9;
                        iVar5 = sscanf(param_2,
                                       "ControlMap.addButtonAndKeyToAxisMapping c_PI%s %s %s IDFKeyboard %s"
                                      );
                        if (iVar5 == 4) {
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::c_str(local_758);
                          sprintf(local_500,"%s%s");
                          iVar5 = 0;
                          pbVar9 = param_4;
                          if (0 < param_3) {
                            do {
                              iVar7 = std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::compare(pbVar9,local_500);
                              if (iVar7 == 0) {
                                std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          (local_71c);
                                iVar7 = 9;
                                pcVar4 = local_300;
                                pcVar10 = "IDFMouse";
                                goto code_r0x006cbe34;
                              }
                              iVar5 = iVar5 + 1;
                              pbVar9 = pbVar9 + 0x3c;
                            } while (iVar5 < param_3);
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
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_758,"c_GI");
    iVar5 = sscanf(param_2,"ControlMap.addKeyToTriggerMapping c_GI%s IDFKeyboard %s");
    if (iVar5 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (local_758);
      sprintf(local_500,"%s%s");
      iVar5 = 0;
      pbVar9 = param_4;
      if (0 < param_3) {
        do {
          iVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(pbVar9,local_500);
          if (iVar7 == 0) {
            *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
            if (param_7 == '\0') {
              uStack_7c4 = 0x6cacf3;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&pcStack_7bc,local_700);
              FUN_006ca5d0();
            }
            pcStack_7bc = (char *)0x6cad10;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7b4,local_700);
            pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x0;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_7f0,local_700);
            FUN_006c2940(auStack_7d0);
            pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)0x6cad38;
            FUN_006c6040();
            if ((param_7 != '\0') && (param_6 == 0)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_778,local_700);
              uVar2 = *(undefined4 *)(param_1 + 0x1c);
              local_77c = CONCAT31(local_77c._1_3_,*(undefined1 *)(param_1 + 0x20));
              local_75c = 0;
              puVar8 = (undefined4 *)FUN_006ca840();
              *puVar8 = uVar2;
              puVar8[1] = local_77c;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_778);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_778,local_700);
              local_75c = 0;
LAB_006cada6:
              pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_006ca8a0();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(pbVar9,local_778);
              *(undefined4 *)(pbVar9 + 0x1c) = local_75c;
              pbVar9 = local_778;
              goto LAB_006cbf79;
            }
            goto LAB_006cbf7f;
          }
          iVar5 = iVar5 + 1;
          pbVar9 = pbVar9 + 0x3c;
        } while (iVar5 < param_3);
      }
    }
    else {
      iVar5 = sscanf(param_2,"ControlMap.addButtonToTriggerMapping c_GI%s IDFKeyboard %s");
      if (iVar5 == 2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_758);
        sprintf(local_500,"%s%s");
        iVar5 = 0;
        pbVar9 = param_4;
        if (0 < param_3) {
          do {
            iVar7 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(pbVar9,local_500);
            if (iVar7 == 0) {
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
              if (param_7 == '\0') {
                uStack_7c4 = 0x6caeaf;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&pcStack_7bc,local_700);
                FUN_006ca5d0();
              }
              pcStack_7bc = (char *)0x6caecb;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_7b4,local_700);
              pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x0;
LAB_006caed2:
              pcVar4 = local_700;
              goto LAB_006caedf;
            }
            iVar5 = iVar5 + 1;
            pbVar9 = pbVar9 + 0x3c;
          } while (iVar5 < param_3);
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_758);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_738);
  return 0;
  while( true ) {
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
    if (cVar3 != cVar1) break;
code_r0x006cbe34:
    if (iVar7 == 0) break;
  }
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00580eb0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_71c,pbVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_778);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
  if (param_7 == '\0') {
    uStack_7c4 = 0x6cbebd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pcStack_7bc,local_700);
    FUN_006ca5d0();
  }
  pcStack_7bc = (char *)0x6cbed9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7b4,local_71c);
  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7f0,local_700);
  FUN_006c2940(auStack_7d0);
  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6cbf02;
  FUN_006c6040();
  *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38) + 1;
  if (param_7 == '\0') {
    uStack_7c4 = 0x6cbf30;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pcStack_7bc,local_400);
    FUN_006ca5d0();
  }
  pcStack_7bc = (char *)0x6cbf4c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7b4,local_400);
  goto LAB_006cbf4c;
  while( true ) {
    iVar7 = iVar7 + -1;
    bVar11 = *pcVar4 == *pcVar10;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
    if (!bVar11) break;
code_r0x006cb524:
    if (iVar7 == 0) break;
  }
  if (!bVar11) {
    pcStack_7bc = "Mouse_%s";
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
    uStack_7c4 = 0x6cb69f;
    FUN_00580eb0();
    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7f0,local_700);
    FUN_006c2940(auStack_7d0);
    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6cb6c8;
    FUN_006c6040();
    if (*(char *)(param_1 + 0x20) == '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x27f0 + param_1) = 0;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x2843 + param_1) = 0;
    }
    pcStack_7bc = "Mouse_%s";
    *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38) + 1;
    uStack_7c4 = 0x6cb707;
    FUN_00580eb0();
    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    pcVar4 = local_700;
LAB_006caedf:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7f0,pcVar4)
    ;
    FUN_006c2940(auStack_7d0);
    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6caef4;
    FUN_006c6040();
    goto LAB_006cbf7f;
  }
  iVar5 = iVar5 * 0x3c;
  if (local_784 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 + 0x38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_778,"MWheelUp");
    pcStack_7bc = (char *)0x6cb56e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7b4,"MWheelUp");
    puStack_7d8 = auStack_7d0;
    pbStack_7d4 = local_778;
    uStack_7dc = 0x6cb583;
    FUN_005815b0();
    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6cb58a;
    FUN_006c6040();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_778);
    *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 + 0x38) + 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_778,"MWheelDown");
    pcStack_7bc = (char *)0x6cb5bb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7b4,"MWheelDown");
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 + 0x38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_778,"MWheelDown");
    pcStack_7bc = (char *)0x6cb613;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7b4,"MWheelDown");
    puStack_7d8 = auStack_7d0;
    pbStack_7d4 = local_778;
    uStack_7dc = 0x6cb628;
    FUN_005815b0();
    pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6cb62f;
    FUN_006c6040();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_778);
    *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 + 0x38) + 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_778,"MWheelUp");
    pcStack_7bc = (char *)0x6cb660;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7b4,"MWheelUp");
  }
  pbStack_7d4 = local_778;
  puStack_7d8 = auStack_7d0;
  uStack_7dc = 0x6cb5d0;
  FUN_005815b0();
  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6cb5d7;
  FUN_006c6040();
  pbVar9 = local_778;
  goto LAB_006cbf79;
  while( true ) {
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
    if (cVar3 != cVar1) break;
code_r0x006cbc64:
    if (iVar7 == 0) break;
  }
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00580eb0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_71c,pbVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_778);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_4 + iVar5 * 0x3c + 0x38);
  if (param_7 == '\0') {
    uStack_7c4 = 0x6cbced;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pcStack_7bc,local_700);
    FUN_006ca5d0();
  }
  pcStack_7bc = (char *)0x6cbd09;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7b4,local_700);
  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7f0,local_700);
  FUN_006c2940(auStack_7d0);
  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6cbd32;
  FUN_006c6040();
  *(int *)(param_1 + 0x1c) = *(int *)(param_4 + iVar5 * 0x3c + 0x38) + 1;
  if (param_7 == '\0') {
    uStack_7c4 = 0x6cbd60;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pcStack_7bc,local_400);
    FUN_006ca5d0();
  }
  pcStack_7bc = (char *)0x6cbd7c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7b4,local_71c);
LAB_006cbf4c:
  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7f0,local_400);
  FUN_006c2940(auStack_7d0);
  pbStack_7d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6cbf75;
  FUN_006c6040();
  pbVar9 = local_71c;
LAB_006cbf79:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar9);
LAB_006cbf7f:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_758);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_738);
  return 1;
}


