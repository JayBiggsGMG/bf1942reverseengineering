/*
 * Program: BF1942_r.exe
 * Function: FUN_007b5d0c
 * Entry: 007b5d0c
 * Naming: address-based
 */


bool FUN_007b5d0c(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  ushort *puVar4;
  int in_ECX;
  char *pcVar5;
  undefined *puVar6;
  
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,thunk_FUN_00496b2b,&DAT_00b94b48);
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b94b48);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0040b7f8,"ExitWhenError");
  }
  thunk_FUN_008ff599(uVar2,"Error");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077d8c3,"Disconnect");
  }
  thunk_FUN_008ff599(uVar2,"Join/Disconnect");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_00782776,"StartChat");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b8b2f4);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_00782779,"SendChat");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b059fc);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,thunk_FUN_00496c5f,"PostShowEvent");
  }
  thunk_FUN_008ff599(uVar2,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0078277c,"ScrollUpChatList");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b059fc);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0078278a,"ScrollDownChatList");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b059fc);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_00782798,"ScrollUpUserList");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b059fc);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_007827a6,"ScrollDownUserList");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b059fc);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077baf2,"PlayMenuOk");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077bb27,"PlayMenuCancel");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0077bb5c,"PlayMenuCheck");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077bb91,"PlayMenuHighLight");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077bbc6,"PlayMenuInvalid");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0077bbfb,"PlayMenuUnCheck");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077c21e,"PlayMenuStartGame");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0077bc30,"PlayLoadMenuOk");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0077bc5c,"PlayLoadMenuCancel");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0077bc88,"PlayLoadMenuHighLight");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077c2cd,"PlayLoadMenuStartGame");
  }
  thunk_FUN_008ff599(uVar2,"Sound");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077db36,"PlayIntro");
  }
  thunk_FUN_008ff599(uVar2,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_00782860,"SayAll");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b059fc);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_007829a9,"SayTeam");
  }
  thunk_FUN_008ff599(uVar2,&DAT_00b059fc);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,FUN_0077f35a,"TimeOutServerMessage");
  }
  thunk_FUN_008ff599(uVar2,"ServerMessage");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0040ad58,"RentAServer");
  }
  thunk_FUN_008ff599(uVar2,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b5cdb(in_ECX,&LAB_0040b979,"SplashscreenURL");
  }
  thunk_FUN_008ff599(uVar2,"Splashscreen");
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_008fd686(in_ECX + 0x180,"InhibitMenuBehavior");
  }
  *(int *)(in_ECX + 0x184) = iVar1;
  if (iVar1 != 0) {
    thunk_FUN_008ff599(iVar1,0);
    *(undefined4 *)(in_ECX + 0x180) = 0;
    *(undefined1 *)(in_ECX + 0x188) = 0;
    iVar1 = thunk_FUN_00494e6c(0x10);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_008f71e4((undefined1 *)(in_ECX + 0x188),"IsSplashscreen");
    }
    *(int *)(in_ECX + 0x18c) = iVar1;
    if (iVar1 != 0) {
      thunk_FUN_008ff599(iVar1,"Splashscreen");
      iVar1 = thunk_FUN_00494e6c(0x24);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_008ed8ac("Locale");
      }
      *(int *)(in_ECX + 400) = iVar1;
      if (iVar1 != 0) {
        thunk_FUN_008ff599(iVar1,"Locale");
        iVar1 = thunk_FUN_00494e6c(0x10);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_008f71e4(in_ECX + 0x194,"Valid");
        }
        *(int *)(in_ECX + 0x198) = iVar1;
        if (iVar1 != 0) {
          thunk_FUN_008ff599(iVar1,"Locale");
          iVar1 = thunk_FUN_00494e6c(0x14);
          if (iVar1 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_008fd686(in_ECX + 0x19c,"InitEffect");
          }
          *(int *)(in_ECX + 0x1a0) = iVar1;
          if (iVar1 != 0) {
            thunk_FUN_008ff599(iVar1,0);
            iVar1 = thunk_FUN_00494e6c(0x10);
            if (iVar1 == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = FUN_008f71e4(in_ECX + 0x1a4,"ShowBackground");
            }
            *(int *)(in_ECX + 0x1a8) = iVar1;
            if (iVar1 != 0) {
              thunk_FUN_008ff599(iVar1,"FocusEffect/Init");
              iVar1 = thunk_FUN_00494e6c(0x10);
              if (iVar1 == 0) {
                iVar1 = 0;
              }
              else {
                iVar1 = FUN_008f71e4(in_ECX + 0x1bc,"IsMainMenu");
              }
              *(int *)(in_ECX + 0x1c0) = iVar1;
              if (iVar1 != 0) {
                thunk_FUN_008ff599(iVar1,0);
                iVar1 = thunk_FUN_00494e6c(0x14);
                if (iVar1 == 0) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = FUN_008fd686(in_ECX + 0x1c8,"Navigate");
                }
                *(int *)(in_ECX + 0x1cc) = iVar1;
                if (iVar1 != 0) {
                  thunk_FUN_008ff599(iVar1,0);
                  iVar1 = thunk_FUN_00494e6c(0xc);
                  if (iVar1 == 0) {
                    iVar1 = 0;
                  }
                  else {
                    pcVar5 = "Version";
                    pcVar3 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)(in_ECX + 0x1d0));
                    iVar1 = FUN_008fd885(pcVar3,pcVar5);
                  }
                  *(int *)(in_ECX + 0x1ec) = iVar1;
                  if (iVar1 != 0) {
                    thunk_FUN_008ff599(iVar1,0);
                    iVar1 = thunk_FUN_00494e6c(0x1c);
                    if (iVar1 == 0) {
                      iVar1 = 0;
                    }
                    else {
                      iVar1 = FUN_008f3ee0("ConfirmEditPlayerName");
                    }
                    *(int *)(in_ECX + 0x20c) = iVar1;
                    if (iVar1 != 0) {
                      thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                      iVar1 = thunk_FUN_00494e6c(0x1c);
                      if (iVar1 == 0) {
                        iVar1 = 0;
                      }
                      else {
                        iVar1 = FUN_008f3ee0("ConfirmEditProfileName");
                      }
                      *(int *)(in_ECX + 0x210) = iVar1;
                      if (iVar1 != 0) {
                        thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                        iVar1 = thunk_FUN_00494e6c(0x1c);
                        if (iVar1 == 0) {
                          iVar1 = 0;
                        }
                        else {
                          iVar1 = FUN_008f3ee0("ConfirmEditJoinServerIp");
                        }
                        *(int *)(in_ECX + 0x214) = iVar1;
                        if (iVar1 != 0) {
                          thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                          iVar1 = thunk_FUN_00494e6c(0x1c);
                          if (iVar1 == 0) {
                            iVar1 = 0;
                          }
                          else {
                            iVar1 = FUN_008f3ee0("ConfirmEditJoinServerPort");
                          }
                          *(int *)(in_ECX + 0x218) = iVar1;
                          if (iVar1 != 0) {
                            thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                            iVar1 = thunk_FUN_00494e6c(0x1c);
                            if (iVar1 == 0) {
                              iVar1 = 0;
                            }
                            else {
                              iVar1 = FUN_008f3ee0("PlayerNameEditData");
                            }
                            *(int *)(in_ECX + 0x21c) = iVar1;
                            if (iVar1 != 0) {
                              thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                              iVar1 = thunk_FUN_00494e6c(0x1c);
                              if (iVar1 == 0) {
                                iVar1 = 0;
                              }
                              else {
                                iVar1 = FUN_008f3ee0("ServerNameEditData");
                              }
                              *(int *)(in_ECX + 0x220) = iVar1;
                              if (iVar1 != 0) {
                                thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                                iVar1 = thunk_FUN_00494e6c(0x1c);
                                if (iVar1 == 0) {
                                  iVar1 = 0;
                                }
                                else {
                                  iVar1 = FUN_008f3ee0("PasswordEditData");
                                }
                                *(int *)(in_ECX + 0x224) = iVar1;
                                if (iVar1 != 0) {
                                  thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                                  iVar1 = thunk_FUN_00494e6c(0x1c);
                                  if (iVar1 == 0) {
                                    iVar1 = 0;
                                  }
                                  else {
                                    iVar1 = FUN_008f3ee0("EditDataInt");
                                  }
                                  *(int *)(in_ECX + 0x228) = iVar1;
                                  if (iVar1 != 0) {
                                    thunk_FUN_008ff599(iVar1,"ConfirmEdit");
                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                    if (iVar1 == 0) {
                                      iVar1 = 0;
                                    }
                                    else {
                                      iVar1 = FUN_008fd686(in_ECX + 0x278,"ShowConfirmText");
                                    }
                                    *(int *)(in_ECX + 0x27c) = iVar1;
                                    if (iVar1 != 0) {
                                      thunk_FUN_008ff599(iVar1,"Options");
                                      iVar1 = thunk_FUN_00494e6c(0x14);
                                      if (iVar1 == 0) {
                                        iVar1 = 0;
                                      }
                                      else {
                                        iVar1 = FUN_008fd686(in_ECX + 0x280,"ShowErrorText");
                                      }
                                      *(int *)(in_ECX + 0x284) = iVar1;
                                      if (iVar1 != 0) {
                                        thunk_FUN_008ff599(iVar1,"InfoErrorMessage");
                                        iVar1 = thunk_FUN_00494e6c(0xc);
                                        if (iVar1 == 0) {
                                          iVar1 = 0;
                                        }
                                        else {
                                          pcVar3 = "ErrorText";
                                          puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x288));
                                          iVar1 = FUN_008fda44(puVar4,pcVar3);
                                        }
                                        *(int *)(in_ECX + 0x2a4) = iVar1;
                                        if (iVar1 != 0) {
                                          thunk_FUN_008ff599(iVar1,"InfoErrorMessage");
                                          iVar1 = thunk_FUN_00494e6c(0x14);
                                          if (iVar1 == 0) {
                                            iVar1 = 0;
                                          }
                                          else {
                                            iVar1 = FUN_008fd686(in_ECX + 0x2a8,"ShowInfoText");
                                          }
                                          *(int *)(in_ECX + 0x2ac) = iVar1;
                                          if (iVar1 != 0) {
                                            thunk_FUN_008ff599(iVar1,"InfoErrorMessage");
                                            iVar1 = thunk_FUN_00494e6c(0xc);
                                            if (iVar1 == 0) {
                                              iVar1 = 0;
                                            }
                                            else {
                                              pcVar3 = "InfoText";
                                              puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x2b0));
                                              iVar1 = FUN_008fda44(puVar4,pcVar3);
                                            }
                                            *(int *)(in_ECX + 0x2cc) = iVar1;
                                            if (iVar1 != 0) {
                                              thunk_FUN_008ff599(iVar1,"InfoErrorMessage");
                                              iVar1 = thunk_FUN_00494e6c(0x14);
                                              if (iVar1 == 0) {
                                                iVar1 = 0;
                                              }
                                              else {
                                                iVar1 = FUN_008fd686(in_ECX + 0x2d0,
                                                                     "ShowBigErrorText");
                                              }
                                              *(int *)(in_ECX + 0x2d4) = iVar1;
                                              if (iVar1 != 0) {
                                                thunk_FUN_008ff599(iVar1,"InfoErrorMessage");
                                                iVar1 = thunk_FUN_00494e6c(0xc);
                                                if (iVar1 == 0) {
                                                  iVar1 = 0;
                                                }
                                                else {
                                                  pcVar5 = "BigErrorText";
                                                  pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x2d8));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                }
                                                *(int *)(in_ECX + 0x2f4) = iVar1;
                                                if (iVar1 != 0) {
                                                  thunk_FUN_008ff599(iVar1,"InfoErrorMessage");
                                                  iVar1 = thunk_FUN_00494e6c(0xc);
                                                  if (iVar1 == 0) {
                                                    iVar1 = 0;
                                                  }
                                                  else {
                                                    pcVar3 = "BigErrorTitle";
                                                    puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x2f8));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x314) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"InfoErrorMessage");
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x264,
                                                                           "IsInMultiplayerMenu");
                                                    }
                                                    *(int *)(in_ECX + 0x268) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,&DAT_00b8b2f4);
                                                      iVar1 = thunk_FUN_00494e6c(0x14);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        iVar1 = FUN_008fd686(in_ECX + 600,
                                                                             "ShowDisconnect");
                                                      }
                                                      *(int *)(in_ECX + 0x25c) = iVar1;
                                                      if (iVar1 != 0) {
                                                        thunk_FUN_008ff599(iVar1,"Join/Disconnect");
                                                        iVar1 = thunk_FUN_00494e6c(0x70);
                                                        if (iVar1 == 0) {
                                                          iVar1 = 0;
                                                        }
                                                        else {
                                                          iVar1 = FUN_008e859c("ServerChatList");
                                                        }
                                                        *(int *)(in_ECX + 0x22c) = iVar1;
                                                        if (iVar1 != 0) {
                                                          thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                          FUN_008e81ed(100);
                                                          iVar1 = thunk_FUN_00494e6c(0x70);
                                                          if (iVar1 == 0) {
                                                            iVar1 = 0;
                                                          }
                                                          else {
                                                            iVar1 = FUN_008e859c("UserOnlineList");
                                                          }
                                                          *(int *)(in_ECX + 0x230) = iVar1;
                                                          if (iVar1 != 0) {
                                                            thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                            FUN_008e81ed(200);
                                                            iVar1 = thunk_FUN_00494e6c(0xc);
                                                            if (iVar1 == 0) {
                                                              iVar1 = 0;
                                                            }
                                                            else {
                                                              pcVar5 = "ServerChat";
                                                              pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x234));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x250) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                    iVar1 = thunk_FUN_00494e6c(0x1c);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f3ee0("ServerChatEdit");
                                                    }
                                                    *(int *)(in_ECX + 0x254) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                      iVar1 = thunk_FUN_00494e6c(0x14);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        iVar1 = FUN_008fd686(in_ECX + 0x318,
                                                                             "GUIIndex");
                                                      }
                                                      *(int *)(in_ECX + 0x31c) = iVar1;
                                                      if (iVar1 != 0) {
                                                        thunk_FUN_008ff599(iVar1,0);
                                                        iVar1 = thunk_FUN_00494e6c(0x14);
                                                        if (iVar1 == 0) {
                                                          iVar1 = 0;
                                                        }
                                                        else {
                                                          iVar1 = FUN_008f844b(in_ECX + 800,
                                                                               "IconLookRotation");
                                                        }
                                                        *(int *)(in_ECX + 0x324) = iVar1;
                                                        if (iVar1 != 0) {
                                                          thunk_FUN_008ff599(iVar1,0);
                                                          iVar1 = thunk_FUN_00494e6c(0x10);
                                                          if (iVar1 == 0) {
                                                            iVar1 = 0;
                                                          }
                                                          else {
                                                            iVar1 = FUN_008f71e4(in_ECX + 0x328,
                                                                                 "ShowTime");
                                                          }
                                                          *(int *)(in_ECX + 0x32c) = iVar1;
                                                          if (iVar1 != 0) {
                                                            thunk_FUN_008ff599(iVar1,&DAT_00b94724);
                                                            iVar1 = thunk_FUN_00494e6c(0xc);
                                                            if (iVar1 == 0) {
                                                              iVar1 = 0;
                                                            }
                                                            else {
                                                              puVar6 = &DAT_00b94724;
                                                              pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x338));
                                                  iVar1 = FUN_008fd885(pcVar3,puVar6);
                                                  }
                                                  *(int *)(in_ECX + 0x354) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,&DAT_00b94724);
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x6a0,
                                                                           "OutsideTime");
                                                    }
                                                    *(int *)(in_ECX + 0x6a4) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"Outside");
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "OutsideText";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x6a8));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x6c4) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"Outside");
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x358,
                                                                           "HitFromDir");
                                                    }
                                                    *(int *)(in_ECX + 0x35c) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"HitFromDir");
                                                      iVar1 = thunk_FUN_00494e6c(0x14);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        iVar1 = FUN_008f844b(in_ECX + 0x360,
                                                                             "HitFromDirAlpha");
                                                      }
                                                      *(int *)(in_ECX + 0x364) = iVar1;
                                                      if (iVar1 != 0) {
                                                        thunk_FUN_008ff599(iVar1,"HitFromDir");
                                                        iVar1 = thunk_FUN_00494e6c(0x10);
                                                        if (iVar1 == 0) {
                                                          iVar1 = 0;
                                                        }
                                                        else {
                                                          iVar1 = FUN_008f71e4(in_ECX + 0x36c,
                                                                               "AxisFlagIcon");
                                                        }
                                                        *(int *)(in_ECX + 0x370) = iVar1;
                                                        if (iVar1 != 0) {
                                                          thunk_FUN_008ff599(iVar1,0);
                                                          iVar1 = thunk_FUN_00494e6c(0x10);
                                                          if (iVar1 == 0) {
                                                            iVar1 = 0;
                                                          }
                                                          else {
                                                            iVar1 = FUN_008f71e4(in_ECX + 0x374,
                                                                                 "AlliedFlagIcon");
                                                          }
                                                          *(int *)(in_ECX + 0x378) = iVar1;
                                                          if (iVar1 != 0) {
                                                            thunk_FUN_008ff599(iVar1,0);
                                                            iVar1 = thunk_FUN_00494e6c(0xc);
                                                            if (iVar1 == 0) {
                                                              iVar1 = 0;
                                                            }
                                                            else {
                                                              pcVar5 = "AlliedCtfFlag";
                                                              pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x37c));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x398) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisCtfFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x39c));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x3b8) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTeamFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x3bc));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x3d8) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"ChangeTeam");
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisTeamFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x3dc));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x3f8) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"ChangeTeam");
                                                    iVar1 = thunk_FUN_00494e6c(0x10);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f71e4(in_ECX + 0x3fc,
                                                                           "ShowChaseCamera");
                                                    }
                                                    *(int *)(in_ECX + 0x400) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"ChaseCamera");
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "ChaseCameraPlayerName";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x404));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x420) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"ChaseCamera");
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar3 = "ChaseCameraToggle";
                                                      puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x424));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x440) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"ChaseCamera");
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x444,
                                                                           "CameraFade");
                                                    }
                                                    *(int *)(in_ECX + 0x448) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"Camera");
                                                      iVar1 = thunk_FUN_00494e6c(0x14);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        iVar1 = FUN_008f844b(in_ECX + 0x26c,
                                                                             "HitIndicationTime");
                                                      }
                                                      *(int *)(in_ECX + 0x270) = iVar1;
                                                      if (iVar1 != 0) {
                                                        thunk_FUN_008ff599(iVar1,"CrossHair");
                                                        iVar1 = thunk_FUN_00494e6c(0x10);
                                                        if (iVar1 == 0) {
                                                          iVar1 = 0;
                                                        }
                                                        else {
                                                          iVar1 = FUN_008f71e4(in_ECX + 0x44c,
                                                                               "ShowIngameChat");
                                                        }
                                                        *(int *)(in_ECX + 0x450) = iVar1;
                                                        if (iVar1 != 0) {
                                                          thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                          iVar1 = thunk_FUN_00494e6c(0xc);
                                                          if (iVar1 == 0) {
                                                            iVar1 = 0;
                                                          }
                                                          else {
                                                            pcVar5 = "ChatBox";
                                                            pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x454));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x470) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                    iVar1 = thunk_FUN_00494e6c(0x10);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f71e4(in_ECX + 0x474,
                                                                           "ChatBoxSayAll");
                                                    }
                                                    *(int *)(in_ECX + 0x478) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                      iVar1 = thunk_FUN_00494e6c(0x10);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        iVar1 = FUN_008f71e4(in_ECX + 0x47c,
                                                                             "ChatBoxSayTeam");
                                                      }
                                                      *(int *)(in_ECX + 0x480) = iVar1;
                                                      if (iVar1 != 0) {
                                                        thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                        iVar1 = thunk_FUN_00494e6c(0x1c);
                                                        if (iVar1 == 0) {
                                                          iVar1 = 0;
                                                        }
                                                        else {
                                                          iVar1 = FUN_008f3ee0("SayAllData");
                                                        }
                                                        *(int *)(in_ECX + 0x4b4) = iVar1;
                                                        if (iVar1 != 0) {
                                                          thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                          iVar1 = thunk_FUN_00494e6c(0x1c);
                                                          if (iVar1 == 0) {
                                                            iVar1 = 0;
                                                          }
                                                          else {
                                                            iVar1 = FUN_008f3ee0("SayTeamData");
                                                          }
                                                          *(int *)(in_ECX + 0x4b8) = iVar1;
                                                          if (iVar1 != 0) {
                                                            thunk_FUN_008ff599(iVar1,&DAT_00b059fc);
                                                            iVar1 = thunk_FUN_00494e6c(0x70);
                                                            if (iVar1 == 0) {
                                                              iVar1 = 0;
                                                            }
                                                            else {
                                                              iVar1 = FUN_008e859c("ChatMessages");
                                                            }
                                                            *(int *)(in_ECX + 0x4bc) = iVar1;
                                                            if (iVar1 != 0) {
                                                              thunk_FUN_008ff599(iVar1,&DAT_00b059fc
                                                                                );
                                                              iVar1 = thunk_FUN_00494e6c(0x14);
                                                              if (iVar1 == 0) {
                                                                iVar1 = 0;
                                                              }
                                                              else {
                                                                iVar1 = FUN_008fd686(in_ECX + 0x484,
                                                                                     "TopRowHeight")
                                                                ;
                                                              }
                                                              *(int *)(in_ECX + 0x490) = iVar1;
                                                              if (iVar1 != 0) {
                                                                thunk_FUN_008ff599(iVar1,
                                                  "Chat/Divider");
                                                  iVar1 = thunk_FUN_00494e6c(0x14);
                                                  if (iVar1 == 0) {
                                                    iVar1 = 0;
                                                  }
                                                  else {
                                                    iVar1 = FUN_008fd686(in_ECX + 0x488,
                                                                         "MiddleRowHeight");
                                                  }
                                                  *(int *)(in_ECX + 0x494) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"Chat/Divider");
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x48c,
                                                                           "BottomRowHeight");
                                                    }
                                                    *(int *)(in_ECX + 0x498) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"Chat/Divider");
                                                      iVar1 = thunk_FUN_00494e6c(0x14);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        iVar1 = FUN_008fd686(in_ECX + 0x49c,
                                                                             "TopRowY");
                                                      }
                                                      *(int *)(in_ECX + 0x4a8) = iVar1;
                                                      if (iVar1 != 0) {
                                                        thunk_FUN_008ff599(iVar1,"Chat/Divider");
                                                        iVar1 = thunk_FUN_00494e6c(0x14);
                                                        if (iVar1 == 0) {
                                                          iVar1 = 0;
                                                        }
                                                        else {
                                                          iVar1 = FUN_008fd686(in_ECX + 0x4a0,
                                                                               "MiddleRowY");
                                                        }
                                                        *(int *)(in_ECX + 0x4ac) = iVar1;
                                                        if (iVar1 != 0) {
                                                          thunk_FUN_008ff599(iVar1,"Chat/Divider");
                                                          iVar1 = thunk_FUN_00494e6c(0x14);
                                                          if (iVar1 == 0) {
                                                            iVar1 = 0;
                                                          }
                                                          else {
                                                            iVar1 = FUN_008fd686(in_ECX + 0x4a4,
                                                                                 "BottomRowY");
                                                          }
                                                          *(int *)(in_ECX + 0x4b0) = iVar1;
                                                          if (iVar1 != 0) {
                                                            thunk_FUN_008ff599(iVar1,"Chat/Divider")
                                                            ;
                                                            FUN_008f283d(1);
                                                            FUN_008f283d(1);
                                                            FUN_008e81ed(0x1e);
                                                            FUN_008e81ed(600);
                                                            FUN_008e3da5(0);
                                                            iVar1 = thunk_FUN_00494e6c(0x10);
                                                            if (iVar1 == 0) {
                                                              iVar1 = 0;
                                                            }
                                                            else {
                                                              iVar1 = FUN_008f71e4(in_ECX + 0x4c0,
                                                                                                                                                                      
                                                  "ShowStatusMessage");
                                                  }
                                                  *(int *)(in_ECX + 0x4c4) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"StatusMessage");
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar3 = "StatusMessage";
                                                      puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x4c8));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x4e4) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"StatusMessage");
                                                    iVar1 = thunk_FUN_00494e6c(0x10);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f71e4(in_ECX + 0x4e8,
                                                                           "ShowPauseMessage");
                                                    }
                                                    *(int *)(in_ECX + 0x4ec) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"Pause");
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "PauseStatusMessage";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x4f0));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x50c) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"Pause");
                                                    iVar1 = thunk_FUN_00494e6c(0x10);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f71e4(in_ECX + 0x510,
                                                                           "ShowDisconnectMessage");
                                                    }
                                                    *(int *)(in_ECX + 0x514) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"DisconnectMessage");
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "DisconnectMessage";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x518));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x534) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"DisconnectMessage");
                                                    iVar1 = thunk_FUN_00494e6c(0x10);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f71e4(in_ECX + 0x538,
                                                                           "ShowServerMessage");
                                                    }
                                                    *(int *)(in_ECX + 0x53c) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"ServerMessage");
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar5 = "ServerMessage";
                                                        pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x540));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x55c) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"ServerMessage");
                                                    iVar1 = thunk_FUN_00494e6c(0x10);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f71e4(in_ECX + 0x560,
                                                                           "ShowKillMessage");
                                                    }
                                                    *(int *)(in_ECX + 0x564) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"KillMessage");
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "KillMessage";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x568));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x584) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"KillMessage");
                                                    iVar1 = thunk_FUN_00494e6c(0x10);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008f71e4(in_ECX + 0x648,
                                                                           "ShowTicket");
                                                    }
                                                    *(int *)(in_ECX + 0x64c) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,0);
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar5 = "AxisTicketFlag";
                                                        pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x588));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x5a4) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisTicketFlagLoad";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x5a8));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x5c4) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AxisTicket";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x5c8));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x5e4) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTicketFlag";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x5e8));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x604) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTicketFlagLoad";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x608));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x624) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0xc);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      pcVar5 = "AlliedTicket";
                                                      pcVar3 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::c_str((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(in_ECX + 0x628));
                                                  iVar1 = FUN_008fd885(pcVar3,pcVar5);
                                                  }
                                                  *(int *)(in_ECX + 0x644) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x650,"Timer");
                                                    }
                                                    *(int *)(in_ECX + 0x654) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,0);
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "TimerText";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x658));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x674) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,0);
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x678,
                                                                           "CameraTimer");
                                                    }
                                                    *(int *)(in_ECX + 0x67c) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,"Camera");
                                                      iVar1 = thunk_FUN_00494e6c(0xc);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        pcVar3 = "CameraTimerText";
                                                        puVar4 = std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::c_str((
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)(in_ECX + 0x680));
                                                  iVar1 = FUN_008fda44(puVar4,pcVar3);
                                                  }
                                                  *(int *)(in_ECX + 0x69c) = iVar1;
                                                  if (iVar1 != 0) {
                                                    thunk_FUN_008ff599(iVar1,"Camera");
                                                    iVar1 = thunk_FUN_00494e6c(0x14);
                                                    if (iVar1 == 0) {
                                                      iVar1 = 0;
                                                    }
                                                    else {
                                                      iVar1 = FUN_008fd686(in_ECX + 0x6dc,
                                                                           "StartingGame");
                                                    }
                                                    *(int *)(in_ECX + 0x6e0) = iVar1;
                                                    if (iVar1 != 0) {
                                                      thunk_FUN_008ff599(iVar1,0);
                                                      iVar1 = thunk_FUN_00494e6c(0x1d8);
                                                      if (iVar1 == 0) {
                                                        iVar1 = 0;
                                                      }
                                                      else {
                                                        iVar1 = thunk_FUN_004b11e0(*(undefined4 *)
                                                                                    (in_ECX + 0x144)
                                                                                   ,in_ECX);
                                                      }
                                                      *(int *)(in_ECX + 0x6e4) = iVar1;
                                                      return iVar1 != 0;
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


