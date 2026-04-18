// Function: FUN_006e10b0
// Address: 006e10b0


bool __fastcall FUN_006e10b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  ushort *puVar4;
  char *pcVar5;
  undefined *puVar6;
  
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50(&DAT_00925894);
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_0045ce70;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_00925894);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("ExitWhenError");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_0045ce90;
  }
  thunk_FUN_007ebab0(puVar1,"Error");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("Disconnect");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006a6de0;
  }
  thunk_FUN_007ebab0(puVar1,"Join/Disconnect");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("StartChat");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_005ace00;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_0091d05c);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("SendChat");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_005ace00;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_008d19c8);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PostShowEvent");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_0045cf90;
  }
  thunk_FUN_007ebab0(puVar1,0);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("ScrollUpChatList");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006ac060;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_008d19c8);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("ScrollDownChatList");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006ac070;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_008d19c8);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("ScrollUpUserList");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006ac080;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_008d19c8);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("ScrollDownUserList");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006ac090;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_008d19c8);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayMenuOk");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006a5210;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayMenuCancel");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006a5250;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayMenuCheck");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006a5290;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayMenuHighLight");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006a52d0;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayMenuInvalid");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006a5310;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayMenuUnCheck");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006a5350;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayMenuStartGame");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006a5910;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayLoadMenuOk");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006a5390;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayLoadMenuCancel");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006a53c0;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayLoadMenuHighLight");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006a53f0;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayLoadMenuStartGame");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006a5950;
  }
  thunk_FUN_007ebab0(puVar1,"Sound");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("PlayIntro");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006a6fc0;
  }
  thunk_FUN_007ebab0(puVar1,0);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("SayAll");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006ac120;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_008d19c8);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("SayTeam");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006ac290;
  }
  thunk_FUN_007ebab0(puVar1,&DAT_008d19c8);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("TimeOutServerMessage");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = FUN_006a88b0;
  }
  thunk_FUN_007ebab0(puVar1,"ServerMessage");
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("RentAServer");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_0045d430;
  }
  thunk_FUN_007ebab0(puVar1,0);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("SplashscreenURL");
    *puVar1 = &PTR_FUN_009250f8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_0045d490;
  }
  thunk_FUN_007ebab0(puVar1,"Splashscreen");
  iVar2 = thunk_FUN_0045baf0(0x14);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007e9be0(param_1 + 0x180,"InhibitMenuBehavior");
  }
  *(int *)(param_1 + 0x184) = iVar2;
  if (iVar2 != 0) {
    thunk_FUN_007ebab0(iVar2,0);
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined1 *)(param_1 + 0x188) = 0;
    iVar2 = thunk_FUN_0045baf0(0x10);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_007e3500((undefined1 *)(param_1 + 0x188),"IsSplashscreen");
    }
    *(int *)(param_1 + 0x18c) = iVar2;
    if (iVar2 != 0) {
      thunk_FUN_007ebab0(iVar2,"Splashscreen");
      iVar2 = thunk_FUN_0045baf0(0x24);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_007d95f0("Locale");
      }
      *(int *)(param_1 + 400) = iVar2;
      if (iVar2 != 0) {
        thunk_FUN_007ebab0(iVar2,"Locale");
        iVar2 = thunk_FUN_0045baf0(0x10);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_007e3500(param_1 + 0x194,"Valid");
        }
        *(int *)(param_1 + 0x198) = iVar2;
        if (iVar2 != 0) {
          thunk_FUN_007ebab0(iVar2,"Locale");
          iVar2 = thunk_FUN_0045baf0(0x14);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_007e9be0(param_1 + 0x19c,"InitEffect");
          }
          *(int *)(param_1 + 0x1a0) = iVar2;
          if (iVar2 != 0) {
            thunk_FUN_007ebab0(iVar2,0);
            iVar2 = thunk_FUN_0045baf0(0x10);
            if (iVar2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_007e3500(param_1 + 0x1a4,"ShowBackground");
            }
            *(int *)(param_1 + 0x1a8) = iVar2;
            if (iVar2 != 0) {
              thunk_FUN_007ebab0(iVar2,"FocusEffect/Init");
              iVar2 = thunk_FUN_0045baf0(0x10);
              if (iVar2 == 0) {
                iVar2 = 0;
              }
              else {
                iVar2 = FUN_007e3500(param_1 + 0x1bc,"IsMainMenu");
              }
              *(int *)(param_1 + 0x1c0) = iVar2;
              if (iVar2 != 0) {
                thunk_FUN_007ebab0(iVar2,0);
                iVar2 = thunk_FUN_0045baf0(0x14);
                if (iVar2 == 0) {
                  iVar2 = 0;
                }
                else {
                  iVar2 = FUN_007e9be0(param_1 + 0x1c8,"Navigate");
                }
                *(int *)(param_1 + 0x1cc) = iVar2;
                if (iVar2 != 0) {
                  thunk_FUN_007ebab0(iVar2,0);
                  iVar2 = thunk_FUN_0045baf0(0xc);
                  if (iVar2 == 0) {
                    iVar2 = 0;
                  }
                  else {
                    pcVar5 = "Version";
                    pcVar3 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)(param_1 + 0x1d0));
                    iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                  }
                  *(int *)(param_1 + 0x1ec) = iVar2;
                  if (iVar2 != 0) {
                    thunk_FUN_007ebab0(iVar2,0);
                    iVar2 = thunk_FUN_0045baf0(0x1c);
                    if (iVar2 == 0) {
                      iVar2 = 0;
                    }
                    else {
                      iVar2 = FUN_007e00f0("ConfirmEditPlayerName");
                    }
                    *(int *)(param_1 + 0x20c) = iVar2;
                    if (iVar2 != 0) {
                      thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                      iVar2 = thunk_FUN_0045baf0(0x1c);
                      if (iVar2 == 0) {
                        iVar2 = 0;
                      }
                      else {
                        iVar2 = FUN_007e00f0("ConfirmEditProfileName");
                      }
                      *(int *)(param_1 + 0x210) = iVar2;
                      if (iVar2 != 0) {
                        thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                        iVar2 = thunk_FUN_0045baf0(0x1c);
                        if (iVar2 == 0) {
                          iVar2 = 0;
                        }
                        else {
                          iVar2 = FUN_007e00f0("ConfirmEditJoinServerIp");
                        }
                        *(int *)(param_1 + 0x214) = iVar2;
                        if (iVar2 != 0) {
                          thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                          iVar2 = thunk_FUN_0045baf0(0x1c);
                          if (iVar2 == 0) {
                            iVar2 = 0;
                          }
                          else {
                            iVar2 = FUN_007e00f0("ConfirmEditJoinServerPort");
                          }
                          *(int *)(param_1 + 0x218) = iVar2;
                          if (iVar2 != 0) {
                            thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                            iVar2 = thunk_FUN_0045baf0(0x1c);
                            if (iVar2 == 0) {
                              iVar2 = 0;
                            }
                            else {
                              iVar2 = FUN_007e00f0("PlayerNameEditData");
                            }
                            *(int *)(param_1 + 0x21c) = iVar2;
                            if (iVar2 != 0) {
                              thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                              iVar2 = thunk_FUN_0045baf0(0x1c);
                              if (iVar2 == 0) {
                                iVar2 = 0;
                              }
                              else {
                                iVar2 = FUN_007e00f0("ServerNameEditData");
                              }
                              *(int *)(param_1 + 0x220) = iVar2;
                              if (iVar2 != 0) {
                                thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                                iVar2 = thunk_FUN_0045baf0(0x1c);
                                if (iVar2 == 0) {
                                  iVar2 = 0;
                                }
                                else {
                                  iVar2 = FUN_007e00f0("PasswordEditData");
                                }
                                *(int *)(param_1 + 0x224) = iVar2;
                                if (iVar2 != 0) {
                                  thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                                  iVar2 = thunk_FUN_0045baf0(0x1c);
                                  if (iVar2 == 0) {
                                    iVar2 = 0;
                                  }
                                  else {
                                    iVar2 = FUN_007e00f0("EditDataInt");
                                  }
                                  *(int *)(param_1 + 0x228) = iVar2;
                                  if (iVar2 != 0) {
                                    thunk_FUN_007ebab0(iVar2,"ConfirmEdit");
                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                    if (iVar2 == 0) {
                                      iVar2 = 0;
                                    }
                                    else {
                                      iVar2 = FUN_007e9be0(param_1 + 0x278,"ShowConfirmText");
                                    }
                                    *(int *)(param_1 + 0x27c) = iVar2;
                                    if (iVar2 != 0) {
                                      thunk_FUN_007ebab0(iVar2,"Options");
                                      iVar2 = thunk_FUN_0045baf0(0x14);
                                      if (iVar2 == 0) {
                                        iVar2 = 0;
                                      }
                                      else {
                                        iVar2 = FUN_007e9be0(param_1 + 0x280,"ShowErrorText");
                                      }
                                      *(int *)(param_1 + 0x284) = iVar2;
                                      if (iVar2 != 0) {
                                        thunk_FUN_007ebab0(iVar2,"InfoErrorMessage");
                                        iVar2 = thunk_FUN_0045baf0(0xc);
                                        if (iVar2 == 0) {
                                          iVar2 = 0;
                                        }
                                        else {
                                          pcVar3 = "ErrorText";
                                          puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x288));
                                          iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                        }
                                        *(int *)(param_1 + 0x2a4) = iVar2;
                                        if (iVar2 != 0) {
                                          thunk_FUN_007ebab0(iVar2,"InfoErrorMessage");
                                          iVar2 = thunk_FUN_0045baf0(0x14);
                                          if (iVar2 == 0) {
                                            iVar2 = 0;
                                          }
                                          else {
                                            iVar2 = FUN_007e9be0(param_1 + 0x2a8,"ShowInfoText");
                                          }
                                          *(int *)(param_1 + 0x2ac) = iVar2;
                                          if (iVar2 != 0) {
                                            thunk_FUN_007ebab0(iVar2,"InfoErrorMessage");
                                            iVar2 = thunk_FUN_0045baf0(0xc);
                                            if (iVar2 == 0) {
                                              iVar2 = 0;
                                            }
                                            else {
                                              pcVar3 = "InfoText";
                                              puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x2b0));
                                              iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                            }
                                            *(int *)(param_1 + 0x2cc) = iVar2;
                                            if (iVar2 != 0) {
                                              thunk_FUN_007ebab0(iVar2,"InfoErrorMessage");
                                              iVar2 = thunk_FUN_0045baf0(0x14);
                                              if (iVar2 == 0) {
                                                iVar2 = 0;
                                              }
                                              else {
                                                iVar2 = FUN_007e9be0(param_1 + 0x2d0,
                                                                     "ShowBigErrorText");
                                              }
                                              *(int *)(param_1 + 0x2d4) = iVar2;
                                              if (iVar2 != 0) {
                                                thunk_FUN_007ebab0(iVar2,"InfoErrorMessage");
                                                iVar2 = thunk_FUN_0045baf0(0xc);
                                                if (iVar2 == 0) {
                                                  iVar2 = 0;
                                                }
                                                else {
                                                  pcVar5 = "BigErrorText";
                                                  pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x2d8));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                }
                                                *(int *)(param_1 + 0x2f4) = iVar2;
                                                if (iVar2 != 0) {
                                                  thunk_FUN_007ebab0(iVar2,"InfoErrorMessage");
                                                  iVar2 = thunk_FUN_0045baf0(0xc);
                                                  if (iVar2 == 0) {
                                                    iVar2 = 0;
                                                  }
                                                  else {
                                                    pcVar3 = "BigErrorTitle";
                                                    puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x2f8));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x314) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"InfoErrorMessage");
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x264,
                                                                           "IsInMultiplayerMenu");
                                                    }
                                                    *(int *)(param_1 + 0x268) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,&DAT_0091d05c);
                                                      iVar2 = thunk_FUN_0045baf0(0x14);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        iVar2 = FUN_007e9be0(param_1 + 600,
                                                                             "ShowDisconnect");
                                                      }
                                                      *(int *)(param_1 + 0x25c) = iVar2;
                                                      if (iVar2 != 0) {
                                                        thunk_FUN_007ebab0(iVar2,"Join/Disconnect");
                                                        iVar2 = thunk_FUN_0045baf0(0x70);
                                                        if (iVar2 == 0) {
                                                          iVar2 = 0;
                                                        }
                                                        else {
                                                          iVar2 = FUN_007d4630("ServerChatList");
                                                        }
                                                        *(int *)(param_1 + 0x22c) = iVar2;
                                                        if (iVar2 != 0) {
                                                          thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                          FUN_007d4240(100);
                                                          iVar2 = thunk_FUN_0045baf0(0x70);
                                                          if (iVar2 == 0) {
                                                            iVar2 = 0;
                                                          }
                                                          else {
                                                            iVar2 = FUN_007d4630("UserOnlineList");
                                                          }
                                                          *(int *)(param_1 + 0x230) = iVar2;
                                                          if (iVar2 != 0) {
                                                            thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                            FUN_007d4240(200);
                                                            iVar2 = thunk_FUN_0045baf0(0xc);
                                                            if (iVar2 == 0) {
                                                              iVar2 = 0;
                                                            }
                                                            else {
                                                              pcVar5 = "ServerChat";
                                                              pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x234));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x250) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                    iVar2 = thunk_FUN_0045baf0(0x1c);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e00f0("ServerChatEdit");
                                                    }
                                                    *(int *)(param_1 + 0x254) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                      iVar2 = thunk_FUN_0045baf0(0x14);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        iVar2 = FUN_007e9be0(param_1 + 0x318,
                                                                             "GUIIndex");
                                                      }
                                                      *(int *)(param_1 + 0x31c) = iVar2;
                                                      if (iVar2 != 0) {
                                                        thunk_FUN_007ebab0(iVar2,0);
                                                        iVar2 = thunk_FUN_0045baf0(0x14);
                                                        if (iVar2 == 0) {
                                                          iVar2 = 0;
                                                        }
                                                        else {
                                                          iVar2 = FUN_007e4730(param_1 + 800,
                                                                               "IconLookRotation");
                                                        }
                                                        *(int *)(param_1 + 0x324) = iVar2;
                                                        if (iVar2 != 0) {
                                                          thunk_FUN_007ebab0(iVar2,0);
                                                          iVar2 = thunk_FUN_0045baf0(0x10);
                                                          if (iVar2 == 0) {
                                                            iVar2 = 0;
                                                          }
                                                          else {
                                                            iVar2 = FUN_007e3500(param_1 + 0x328,
                                                                                 "ShowTime");
                                                          }
                                                          *(int *)(param_1 + 0x32c) = iVar2;
                                                          if (iVar2 != 0) {
                                                            thunk_FUN_007ebab0(iVar2,&DAT_00925464);
                                                            iVar2 = thunk_FUN_0045baf0(0xc);
                                                            if (iVar2 == 0) {
                                                              iVar2 = 0;
                                                            }
                                                            else {
                                                              puVar6 = &DAT_00925464;
                                                              pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x338));
                                                  iVar2 = FUN_007e9e20(pcVar3,puVar6);
                                                  }
                                                  *(int *)(param_1 + 0x354) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,&DAT_00925464);
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x6a0,
                                                                           "OutsideTime");
                                                    }
                                                    *(int *)(param_1 + 0x6a4) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"Outside");
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "OutsideText";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x6a8));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x6c4) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"Outside");
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x358,
                                                                           "HitFromDir");
                                                    }
                                                    *(int *)(param_1 + 0x35c) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"HitFromDir");
                                                      iVar2 = thunk_FUN_0045baf0(0x14);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        iVar2 = FUN_007e4730(param_1 + 0x360,
                                                                             "HitFromDirAlpha");
                                                      }
                                                      *(int *)(param_1 + 0x364) = iVar2;
                                                      if (iVar2 != 0) {
                                                        thunk_FUN_007ebab0(iVar2,"HitFromDir");
                                                        iVar2 = thunk_FUN_0045baf0(0x10);
                                                        if (iVar2 == 0) {
                                                          iVar2 = 0;
                                                        }
                                                        else {
                                                          iVar2 = FUN_007e3500(param_1 + 0x36c,
                                                                               "AxisFlagIcon");
                                                        }
                                                        *(int *)(param_1 + 0x370) = iVar2;
                                                        if (iVar2 != 0) {
                                                          thunk_FUN_007ebab0(iVar2,0);
                                                          iVar2 = thunk_FUN_0045baf0(0x10);
                                                          if (iVar2 == 0) {
                                                            iVar2 = 0;
                                                          }
                                                          else {
                                                            iVar2 = FUN_007e3500(param_1 + 0x374,
                                                                                 "AlliedFlagIcon");
                                                          }
                                                          *(int *)(param_1 + 0x378) = iVar2;
                                                          if (iVar2 != 0) {
                                                            thunk_FUN_007ebab0(iVar2,0);
                                                            iVar2 = thunk_FUN_0045baf0(0xc);
                                                            if (iVar2 == 0) {
                                                              iVar2 = 0;
                                                            }
                                                            else {
                                                              pcVar5 = "AlliedCtfFlag";
                                                              pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x37c));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x398) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisCtfFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x39c));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x3b8) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTeamFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x3bc));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x3d8) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"ChangeTeam");
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisTeamFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x3dc));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x3f8) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"ChangeTeam");
                                                    iVar2 = thunk_FUN_0045baf0(0x10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e3500(param_1 + 0x3fc,
                                                                           "ShowChaseCamera");
                                                    }
                                                    *(int *)(param_1 + 0x400) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"ChaseCamera");
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "ChaseCameraPlayerName";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x404));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x420) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"ChaseCamera");
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar3 = "ChaseCameraToggle";
                                                      puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x424));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x440) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"ChaseCamera");
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x444,
                                                                           "CameraFade");
                                                    }
                                                    *(int *)(param_1 + 0x448) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"Camera");
                                                      iVar2 = thunk_FUN_0045baf0(0x14);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        iVar2 = FUN_007e4730(param_1 + 0x26c,
                                                                             "HitIndicationTime");
                                                      }
                                                      *(int *)(param_1 + 0x270) = iVar2;
                                                      if (iVar2 != 0) {
                                                        thunk_FUN_007ebab0(iVar2,"CrossHair");
                                                        iVar2 = thunk_FUN_0045baf0(0x10);
                                                        if (iVar2 == 0) {
                                                          iVar2 = 0;
                                                        }
                                                        else {
                                                          iVar2 = FUN_007e3500(param_1 + 0x44c,
                                                                               "ShowIngameChat");
                                                        }
                                                        *(int *)(param_1 + 0x450) = iVar2;
                                                        if (iVar2 != 0) {
                                                          thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                          iVar2 = thunk_FUN_0045baf0(0xc);
                                                          if (iVar2 == 0) {
                                                            iVar2 = 0;
                                                          }
                                                          else {
                                                            pcVar5 = "ChatBox";
                                                            pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x454));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x470) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                    iVar2 = thunk_FUN_0045baf0(0x10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e3500(param_1 + 0x474,
                                                                           "ChatBoxSayAll");
                                                    }
                                                    *(int *)(param_1 + 0x478) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                      iVar2 = thunk_FUN_0045baf0(0x10);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        iVar2 = FUN_007e3500(param_1 + 0x47c,
                                                                             "ChatBoxSayTeam");
                                                      }
                                                      *(int *)(param_1 + 0x480) = iVar2;
                                                      if (iVar2 != 0) {
                                                        thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                        iVar2 = thunk_FUN_0045baf0(0x1c);
                                                        if (iVar2 == 0) {
                                                          iVar2 = 0;
                                                        }
                                                        else {
                                                          iVar2 = FUN_007e00f0("SayAllData");
                                                        }
                                                        *(int *)(param_1 + 0x4b4) = iVar2;
                                                        if (iVar2 != 0) {
                                                          thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                          iVar2 = thunk_FUN_0045baf0(0x1c);
                                                          if (iVar2 == 0) {
                                                            iVar2 = 0;
                                                          }
                                                          else {
                                                            iVar2 = FUN_007e00f0("SayTeamData");
                                                          }
                                                          *(int *)(param_1 + 0x4b8) = iVar2;
                                                          if (iVar2 != 0) {
                                                            thunk_FUN_007ebab0(iVar2,&DAT_008d19c8);
                                                            iVar2 = thunk_FUN_0045baf0(0x70);
                                                            if (iVar2 == 0) {
                                                              iVar2 = 0;
                                                            }
                                                            else {
                                                              iVar2 = FUN_007d4630("ChatMessages");
                                                            }
                                                            *(int *)(param_1 + 0x4bc) = iVar2;
                                                            if (iVar2 != 0) {
                                                              thunk_FUN_007ebab0(iVar2,&DAT_008d19c8
                                                                                );
                                                              iVar2 = thunk_FUN_0045baf0(0x14);
                                                              if (iVar2 == 0) {
                                                                iVar2 = 0;
                                                              }
                                                              else {
                                                                iVar2 = FUN_007e9be0(param_1 + 0x484
                                                                                     ,"TopRowHeight"
                                                                                    );
                                                              }
                                                              *(int *)(param_1 + 0x490) = iVar2;
                                                              if (iVar2 != 0) {
                                                                thunk_FUN_007ebab0(iVar2,
                                                  "Chat/Divider");
                                                  iVar2 = thunk_FUN_0045baf0(0x14);
                                                  if (iVar2 == 0) {
                                                    iVar2 = 0;
                                                  }
                                                  else {
                                                    iVar2 = FUN_007e9be0(param_1 + 0x488,
                                                                         "MiddleRowHeight");
                                                  }
                                                  *(int *)(param_1 + 0x494) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"Chat/Divider");
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x48c,
                                                                           "BottomRowHeight");
                                                    }
                                                    *(int *)(param_1 + 0x498) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"Chat/Divider");
                                                      iVar2 = thunk_FUN_0045baf0(0x14);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        iVar2 = FUN_007e9be0(param_1 + 0x49c,
                                                                             "TopRowY");
                                                      }
                                                      *(int *)(param_1 + 0x4a8) = iVar2;
                                                      if (iVar2 != 0) {
                                                        thunk_FUN_007ebab0(iVar2,"Chat/Divider");
                                                        iVar2 = thunk_FUN_0045baf0(0x14);
                                                        if (iVar2 == 0) {
                                                          iVar2 = 0;
                                                        }
                                                        else {
                                                          iVar2 = FUN_007e9be0(param_1 + 0x4a0,
                                                                               "MiddleRowY");
                                                        }
                                                        *(int *)(param_1 + 0x4ac) = iVar2;
                                                        if (iVar2 != 0) {
                                                          thunk_FUN_007ebab0(iVar2,"Chat/Divider");
                                                          iVar2 = thunk_FUN_0045baf0(0x14);
                                                          if (iVar2 == 0) {
                                                            iVar2 = 0;
                                                          }
                                                          else {
                                                            iVar2 = FUN_007e9be0(param_1 + 0x4a4,
                                                                                 "BottomRowY");
                                                          }
                                                          *(int *)(param_1 + 0x4b0) = iVar2;
                                                          if (iVar2 != 0) {
                                                            thunk_FUN_007ebab0(iVar2,"Chat/Divider")
                                                            ;
                                                            FUN_007dea00(1);
                                                            FUN_007dea00(1);
                                                            FUN_007d4240(0x1e);
                                                            FUN_007d4240(600);
                                                            FUN_007cf950(0);
                                                            iVar2 = thunk_FUN_0045baf0(0x10);
                                                            if (iVar2 == 0) {
                                                              iVar2 = 0;
                                                            }
                                                            else {
                                                              iVar2 = FUN_007e3500(param_1 + 0x4c0,
                                                                                                                                                                      
                                                  "ShowStatusMessage");
                                                  }
                                                  *(int *)(param_1 + 0x4c4) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"StatusMessage");
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar3 = "StatusMessage";
                                                      puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x4c8));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x4e4) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"StatusMessage");
                                                    iVar2 = thunk_FUN_0045baf0(0x10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e3500(param_1 + 0x4e8,
                                                                           "ShowPauseMessage");
                                                    }
                                                    *(int *)(param_1 + 0x4ec) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"Pause");
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "PauseStatusMessage";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x4f0));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x50c) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"Pause");
                                                    iVar2 = thunk_FUN_0045baf0(0x10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e3500(param_1 + 0x510,
                                                                           "ShowDisconnectMessage");
                                                    }
                                                    *(int *)(param_1 + 0x514) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"DisconnectMessage");
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "DisconnectMessage";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x518));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x534) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"DisconnectMessage");
                                                    iVar2 = thunk_FUN_0045baf0(0x10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e3500(param_1 + 0x538,
                                                                           "ShowServerMessage");
                                                    }
                                                    *(int *)(param_1 + 0x53c) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"ServerMessage");
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar5 = "ServerMessage";
                                                        pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x540));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x55c) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"ServerMessage");
                                                    iVar2 = thunk_FUN_0045baf0(0x10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e3500(param_1 + 0x560,
                                                                           "ShowKillMessage");
                                                    }
                                                    *(int *)(param_1 + 0x564) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"KillMessage");
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "KillMessage";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x568));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x584) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"KillMessage");
                                                    iVar2 = thunk_FUN_0045baf0(0x10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e3500(param_1 + 0x648,
                                                                           "ShowTicket");
                                                    }
                                                    *(int *)(param_1 + 0x64c) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,0);
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar5 = "AxisTicketFlag";
                                                        pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x588));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x5a4) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisTicketFlagLoad";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x5a8));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x5c4) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisTicket";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x5c8));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x5e4) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTicketFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x5e8));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x604) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTicketFlagLoad";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x608));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x624) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTicket";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(param_1 + 0x628));
                                                  iVar2 = FUN_007e9e20(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(param_1 + 0x644) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x650,"Timer");
                                                    }
                                                    *(int *)(param_1 + 0x654) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,0);
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "TimerText";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x658));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x674) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,0);
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x678,
                                                                           "CameraTimer");
                                                    }
                                                    *(int *)(param_1 + 0x67c) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,"Camera");
                                                      iVar2 = thunk_FUN_0045baf0(0xc);
                                                      if (iVar2 == 0) {
                                                        iVar2 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "CameraTimerText";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(param_1 + 0x680));
                                                  iVar2 = FUN_007e9fb0(puVar4,pcVar3);
                                                  }
                                                  *(int *)(param_1 + 0x69c) = iVar2;
                                                  if (iVar2 != 0) {
                                                    thunk_FUN_007ebab0(iVar2,"Camera");
                                                    iVar2 = thunk_FUN_0045baf0(0x14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = 0;
                                                    }
                                                    else {
                                                      iVar2 = FUN_007e9be0(param_1 + 0x6dc,
                                                                           "StartingGame");
                                                    }
                                                    *(int *)(param_1 + 0x6e0) = iVar2;
                                                    if (iVar2 != 0) {
                                                      thunk_FUN_007ebab0(iVar2,0);
                                                      iVar2 = thunk_FUN_0045baf0(0x1d4);
                                                      if (iVar2 != 0) {
                                                        iVar2 = FUN_0046e230(*(undefined4 *)
                                                                              (param_1 + 0x144),
                                                                             param_1);
                                                        *(int *)(param_1 + 0x6e4) = iVar2;
                                                        return iVar2 != 0;
                                                      }
                                                      *(undefined4 *)(param_1 + 0x6e4) = 0;
                                                      return false;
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
              }
            }
          }
        }
      }
    }
  }
  return false;
}


