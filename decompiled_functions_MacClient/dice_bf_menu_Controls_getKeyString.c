/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getKeyString
 * Entry: 00482bf8
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getKeyString(std::string, int) */

void dice::bf::menu::Controls::getKeyString
               (string *param_1,undefined8 param_2,string *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  string *psStack00000018;
  wstring *local_9b4;
  wstring *local_9a0;
  wstring *local_98c;
  wstring *local_978;
  wstring *local_964;
  wstring *local_950;
  string asStack_83c [12];
  string asStack_830 [12];
  string asStack_824 [12];
  string asStack_818 [12];
  string asStack_80c [12];
  string asStack_800 [12];
  string asStack_7f4 [12];
  string asStack_7e8 [12];
  string asStack_7dc [12];
  string asStack_7d0 [12];
  string asStack_7c4 [12];
  string asStack_7b8 [12];
  string asStack_7ac [12];
  string asStack_7a0 [12];
  string asStack_794 [12];
  string asStack_788 [12];
  string asStack_77c [12];
  string asStack_770 [12];
  string asStack_764 [12];
  string asStack_758 [12];
  string asStack_74c [12];
  string asStack_740 [12];
  string asStack_734 [12];
  string asStack_728 [12];
  string asStack_71c [12];
  string asStack_710 [12];
  string asStack_704 [12];
  string asStack_6f8 [12];
  string asStack_6ec [12];
  string asStack_6e0 [12];
  string asStack_6d4 [12];
  string asStack_6c8 [12];
  string asStack_6bc [12];
  string asStack_6b0 [12];
  string asStack_6a4 [12];
  string asStack_698 [12];
  string asStack_68c [12];
  string asStack_680 [12];
  string asStack_674 [12];
  string asStack_668 [12];
  string asStack_65c [12];
  string asStack_650 [12];
  string asStack_644 [12];
  string asStack_638 [12];
  string asStack_62c [12];
  string asStack_620 [12];
  string asStack_614 [12];
  string asStack_608 [12];
  string asStack_5fc [12];
  string asStack_5f0 [12];
  string asStack_5e4 [12];
  string asStack_5d8 [12];
  string asStack_5cc [12];
  string asStack_5c0 [12];
  string asStack_5b4 [12];
  string asStack_5a8 [12];
  string asStack_59c [12];
  string asStack_590 [12];
  string asStack_584 [12];
  string asStack_578 [12];
  string asStack_56c [12];
  string asStack_560 [12];
  string asStack_554 [12];
  string asStack_548 [12];
  string asStack_53c [12];
  string asStack_530 [12];
  string asStack_524 [12];
  string asStack_518 [12];
  string asStack_50c [12];
  string asStack_500 [12];
  string asStack_4f4 [12];
  string asStack_4e8 [12];
  string asStack_4dc [12];
  string asStack_4d0 [12];
  string asStack_4c4 [12];
  string asStack_4b8 [12];
  string asStack_4ac [12];
  string asStack_4a0 [12];
  string asStack_494 [12];
  string asStack_488 [12];
  string asStack_47c [12];
  string asStack_470 [12];
  string asStack_464 [12];
  string asStack_458 [12];
  string asStack_44c [12];
  string asStack_440 [12];
  string asStack_434 [12];
  string asStack_428 [12];
  string asStack_41c [12];
  string asStack_410 [12];
  string asStack_404 [12];
  string asStack_3f8 [12];
  string asStack_3ec [12];
  string asStack_3e0 [12];
  string asStack_3d4 [12];
  string asStack_3c8 [12];
  string asStack_3bc [12];
  string asStack_3b0 [12];
  string asStack_3a4 [12];
  string asStack_398 [12];
  string asStack_38c [12];
  string asStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  string asStack_32c [12];
  string asStack_320 [12];
  string asStack_314 [12];
  string asStack_308 [12];
  string asStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  wstring awStack_284 [12];
  wstring awStack_278 [12];
  wstring awStack_26c [12];
  wstring awStack_260 [12];
  wstring awStack_254 [12];
  wstring awStack_248 [12];
  wstring awStack_23c [12];
  wstring awStack_230 [12];
  wstring awStack_224 [12];
  wstring awStack_218 [12];
  wstring awStack_20c [12];
  wstring awStack_200 [12];
  wstring awStack_1f4 [12];
  wstring awStack_1e8 [12];
  wstring awStack_1dc [12];
  wstring awStack_1d0 [12];
  wstring awStack_1c4 [12];
  wstring awStack_1b8 [12];
  wstring awStack_1ac [12];
  wstring awStack_1a0 [12];
  wstring awStack_194 [12];
  wstring awStack_188 [12];
  wstring awStack_17c [12];
  wstring awStack_170 [12];
  wstring awStack_164 [12];
  wstring awStack_158 [12];
  char acStack_14c [332];
  
  psStack00000018 = param_1;
  lVar1 = std::string::compare(param_3,"IDKey_ArrowLeft");
  if (lVar1 == 0) {
    std::string::string(asStack_83c,"IDKey_ArrowLeft");
    ref2::Locale::getWideLocale(psStack00000018);
    std::string::~string(asStack_83c);
  }
  else {
    iVar2 = std::string::compare(param_3,"IDKey_ArrowRight");
    if (iVar2 == 0) {
      std::string::string(asStack_830,"IDKey_ArrowRight");
      ref2::Locale::getWideLocale(psStack00000018);
      std::string::~string(asStack_830);
    }
    else {
      iVar2 = std::string::compare(param_3,"IDKey_ArrowUp");
      if (iVar2 == 0) {
        std::string::string(asStack_824,"IDKey_ArrowUp");
        ref2::Locale::getWideLocale(psStack00000018);
        std::string::~string(asStack_824);
      }
      else {
        lVar1 = std::string::compare(param_3,"IDKey_ArrowDown");
        if (lVar1 == 0) {
          std::string::string(asStack_818,"IDKey_ArrowDown");
          ref2::Locale::getWideLocale(psStack00000018);
          std::string::~string(asStack_818);
        }
        else {
          lVar1 = std::string::compare(param_3,"IDKey_LeftAlt");
          if ((lVar1 == 0) || (lVar1 = std::string::compare(param_3,"IDKey_RightAlt"), lVar1 == 0))
          {
            lVar1 = _GetKeyNameTextA(0x380000,acStack_14c,0x109);
            if (lVar1 == 0) {
              _strcpy(acStack_14c,"OPTION");
            }
            else {
              _strupr(acStack_14c);
            }
            std::string::string(asStack_80c,acStack_14c);
            ref2::Locale::asciiToUnicode((Locale *)psStack00000018,asStack_80c);
            std::string::~string(asStack_80c);
          }
          else {
            lVar1 = std::string::compare(param_3,"IDKey_LeftShift");
            if ((lVar1 == 0) ||
               (lVar1 = std::string::compare(param_3,"IDKey_RightShift"), lVar1 == 0)) {
              lVar1 = _GetKeyNameTextA(0x2a0000,acStack_14c,0x109);
              if (lVar1 == 0) {
                _strcpy(acStack_14c,"SHIFT");
              }
              else {
                _strupr(acStack_14c);
              }
              std::string::string(asStack_800,acStack_14c);
              ref2::Locale::asciiToUnicode((Locale *)psStack00000018,asStack_800);
              std::string::~string(asStack_800);
            }
            else {
              lVar1 = std::string::compare(param_3,"IDKey_LeftCtrl");
              if ((lVar1 == 0) ||
                 (lVar1 = std::string::compare(param_3,"IDKey_RightCtrl"), lVar1 == 0)) {
                lVar1 = _GetKeyNameTextA(0x1d0000,acStack_14c,0x109);
                if (lVar1 == 0) {
                  _strcpy(acStack_14c,"CTRL");
                }
                else {
                  _strupr(acStack_14c);
                }
                std::string::string(asStack_7f4,acStack_14c);
                ref2::Locale::asciiToUnicode((Locale *)psStack00000018,asStack_7f4);
                std::string::~string(asStack_7f4);
              }
              else {
                lVar1 = std::string::compare(param_3,"IDKey_F1");
                if ((lVar1 == 0) || (lVar1 = std::string::compare(param_3,"IDKey_f1"), lVar1 == 0))
                {
                  std::wstring::wstring((wstring *)psStack00000018,L"");
                }
                else {
                  lVar1 = std::string::compare(param_3,"IDKey_F2");
                  if ((lVar1 == 0) || (lVar1 = std::string::compare(param_3,"IDKey_f2"), lVar1 == 0)
                     ) {
                    std::wstring::wstring((wstring *)psStack00000018,L"");
                  }
                  else {
                    lVar1 = std::string::compare(param_3,"IDKey_F3");
                    if ((lVar1 == 0) ||
                       (lVar1 = std::string::compare(param_3,"IDKey_f3"), lVar1 == 0)) {
                      std::wstring::wstring((wstring *)psStack00000018,L"");
                    }
                    else {
                      lVar1 = std::string::compare(param_3,"IDKey_F4");
                      if ((lVar1 == 0) ||
                         (lVar1 = std::string::compare(param_3,"IDKey_f4"), lVar1 == 0)) {
                        std::wstring::wstring((wstring *)psStack00000018,L"");
                      }
                      else {
                        lVar1 = std::string::compare(param_3,"IDKey_F5");
                        if ((lVar1 == 0) ||
                           (lVar1 = std::string::compare(param_3,"IDKey_f5"), lVar1 == 0)) {
                          std::wstring::wstring((wstring *)psStack00000018,L"");
                        }
                        else {
                          lVar1 = std::string::compare(param_3,"IDKey_F6");
                          if ((lVar1 == 0) ||
                             (lVar1 = std::string::compare(param_3,"IDKey_f6"), lVar1 == 0)) {
                            std::wstring::wstring((wstring *)psStack00000018,L"");
                          }
                          else {
                            lVar1 = std::string::compare(param_3,"IDKey_F7");
                            if ((lVar1 == 0) ||
                               (lVar1 = std::string::compare(param_3,"IDKey_f7"), lVar1 == 0)) {
                              std::wstring::wstring((wstring *)psStack00000018,L"");
                            }
                            else {
                              lVar1 = std::string::compare(param_3,"IDKey_F8");
                              if ((lVar1 == 0) ||
                                 (lVar1 = std::string::compare(param_3,"IDKey_f8"), lVar1 == 0)) {
                                std::wstring::wstring((wstring *)psStack00000018,L"");
                              }
                              else {
                                lVar1 = std::string::compare(param_3,"IDKey_F9");
                                if ((lVar1 == 0) ||
                                   (iVar2 = std::string::compare(param_3,"IDKey_f9"), iVar2 == 0)) {
                                  std::wstring::wstring((wstring *)psStack00000018,L"");
                                }
                                else {
                                  lVar1 = std::string::compare(param_3,"IDKey_F10");
                                  if ((lVar1 == 0) ||
                                     (lVar1 = std::string::compare(param_3,"IDKey_f10"), lVar1 == 0)
                                     ) {
                                    std::wstring::wstring((wstring *)psStack00000018,L"");
                                  }
                                  else {
                                    lVar1 = std::string::compare(param_3,"IDKey_F11");
                                    if ((lVar1 == 0) ||
                                       (lVar1 = std::string::compare(param_3,"IDKey_f11"),
                                       lVar1 == 0)) {
                                      std::wstring::wstring((wstring *)psStack00000018,L"");
                                    }
                                    else {
                                      lVar1 = std::string::compare(param_3,"IDKey_F12");
                                      if ((lVar1 == 0) ||
                                         (lVar1 = std::string::compare(param_3,"IDKey_f12"),
                                         lVar1 == 0)) {
                                        std::wstring::wstring((wstring *)psStack00000018,L"");
                                      }
                                      else {
                                        iVar2 = std::string::compare(param_3,"IDKey_Tab");
                                        if (iVar2 == 0) {
                                          std::string::string(asStack_7e8,"IDKey_Tab");
                                          ref2::Locale::getWideLocale(psStack00000018);
                                          std::string::~string(asStack_7e8);
                                        }
                                        else {
                                          lVar1 = std::string::compare(param_3,"IDKey_PageUp");
                                          if (lVar1 == 0) {
                                            std::string::string(asStack_7dc,"IDKey_PageUp");
                                            ref2::Locale::getWideLocale(psStack00000018);
                                            std::string::~string(asStack_7dc);
                                          }
                                          else {
                                            lVar1 = std::string::compare(param_3,"IDKey_PageDown");
                                            if (lVar1 == 0) {
                                              std::string::string(asStack_7d0,"IDKey_PageDown");
                                              ref2::Locale::getWideLocale(psStack00000018);
                                              std::string::~string(asStack_7d0);
                                            }
                                            else {
                                              lVar1 = std::string::compare(param_3,"IDKey_Insert");
                                              if (lVar1 == 0) {
                                                std::string::string(asStack_7c4,"IDKey_Insert");
                                                ref2::Locale::getWideLocale(psStack00000018);
                                                std::string::~string(asStack_7c4);
                                              }
                                              else {
                                                lVar1 = std::string::compare(param_3,"IDKey_Delete")
                                                ;
                                                if (lVar1 == 0) {
                                                  std::string::string(asStack_7b8,"IDKey_Delete");
                                                  ref2::Locale::getWideLocale(psStack00000018);
                                                  std::string::~string(asStack_7b8);
                                                }
                                                else {
                                                  iVar2 = std::string::compare(param_3,"IDKey_Home")
                                                  ;
                                                  if (iVar2 == 0) {
                                                    std::string::string(asStack_7ac,"IDKey_Home");
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_7ac);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDKey_End");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_7a0,"IDKey_End");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_7a0);
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare
                                                                        (param_3,"IDKey_Numpad0");
                                                      if (iVar2 == 0) {
                                                        std::string::string(asStack_794,
                                                                            "IDKey_Numpad0");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_794);
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          (param_3,"IDKey_Numpad1");
                                                        if (iVar2 == 0) {
                                                          std::string::string(asStack_788,
                                                                              "IDKey_Numpad1");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_788);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDKey_Numpad2"
                                                                            );
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_77c,
                                                                                "IDKey_Numpad2");
                                                            ref2::Locale::getWideLocale
                                                                      (psStack00000018);
                                                            std::string::~string(asStack_77c);
                                                          }
                                                          else {
                                                            lVar1 = std::string::compare
                                                                              (param_3,
                                                  "IDKey_Numpad3");
                                                  if (lVar1 == 0) {
                                                    std::string::string(asStack_770,"IDKey_Numpad3")
                                                    ;
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_770);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDKey_Numpad4");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_764,
                                                                          "IDKey_Numpad4");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_764);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_Numpad5");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_758,
                                                                            "IDKey_Numpad5");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_758);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDKey_Numpad6");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_74c,
                                                                              "IDKey_Numpad6");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_74c);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDKey_Numpad7"
                                                                            );
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_740,
                                                                                "IDKey_Numpad7");
                                                            ref2::Locale::getWideLocale
                                                                      (psStack00000018);
                                                            std::string::~string(asStack_740);
                                                          }
                                                          else {
                                                            lVar1 = std::string::compare
                                                                              (param_3,
                                                  "IDKey_Numpad8");
                                                  if (lVar1 == 0) {
                                                    std::string::string(asStack_734,"IDKey_Numpad8")
                                                    ;
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_734);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDKey_Numpad9");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_728,
                                                                          "IDKey_Numpad9");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_728);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_Multiply");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_71c,
                                                                            "IDKey_Multiply");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_71c);
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          (param_3,"IDKey_Add");
                                                        if (iVar2 == 0) {
                                                          std::string::string(asStack_710,
                                                                              "IDKey_Add");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_710);
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            (param_3,
                                                  "IDKey_Subtract");
                                                  if (iVar2 == 0) {
                                                    std::string::string(asStack_704,"IDKey_Subtract"
                                                                       );
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_704);
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare
                                                                      (param_3,"IDKey_Divide");
                                                    if (iVar2 == 0) {
                                                      std::string::string(asStack_6f8,"IDKey_Divide"
                                                                         );
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_6f8);
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare
                                                                        (param_3,"IDKey_NumpadComma"
                                                                        );
                                                      if (iVar2 == 0) {
                                                        std::string::string(asStack_6ec,
                                                                            "IDKey_NumpadComma");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_6ec);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,
                                                  "IDKey_NumpadEnter");
                                                  if (lVar1 == 0) {
                                                    std::string::string(asStack_6e0,
                                                                        "IDKey_NumpadEnter");
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_6e0);
                                                  }
                                                  else {
                                                    iVar2 = std::string::compare
                                                                      (param_3,"IDKey_Enter");
                                                    if (iVar2 == 0) {
                                                      std::string::string(asStack_6d4,"IDKey_Enter")
                                                      ;
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_6d4);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_Space");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_6c8,
                                                                            "IDKey_Space");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_6c8);
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          (param_3,"IDKey_Pause");
                                                        if (iVar2 == 0) {
                                                          std::string::string(asStack_6bc,
                                                                              "IDKey_Pause");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_6bc);
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            (param_3,
                                                  "IDKey_Backspace");
                                                  if (iVar2 == 0) {
                                                    std::string::string(asStack_6b0,
                                                                        "IDKey_Backspace");
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_6b0);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDKey_PrintScreen");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_6a4,"F13");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_6a4);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_Comma");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_698,
                                                                            "IDKey_Comma");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_698);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDKey_Period");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_68c,
                                                                              "IDKey_Period");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_68c);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDKey_Slash");
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_680,
                                                                                "IDKey_Slash");
                                                            ref2::Locale::getWideLocale
                                                                      (psStack00000018);
                                                            std::string::~string(asStack_680);
                                                          }
                                                          else {
                                                            lVar1 = std::string::compare
                                                                              (param_3,
                                                  "IDKey_Backslash");
                                                  if (lVar1 == 0) {
                                                    std::string::string(asStack_674,
                                                                        "IDKey_Backslash");
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_674);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDKey_Equals");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_668,"IDKey_Equals"
                                                                         );
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_668);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_LeftBracket"
                                                                        );
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_65c,
                                                                            "IDKey_LeftBracket");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_65c);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,
                                                  "IDKey_RightBracket");
                                                  if (lVar1 == 0) {
                                                    std::string::string(asStack_650,
                                                                        "IDKey_RightBracket");
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_650);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDKey_Semicolon");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_644,
                                                                          "IDKey_Semicolon");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_644);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_Equals");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_638,
                                                                            "IDKey_Equals");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_638);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDKey_Minus");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_62c,
                                                                              "IDKey_Minus");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_62c);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,
                                                  "IDKey_Apostrophe");
                                                  if (lVar1 == 0) {
                                                    std::string::string(asStack_620,
                                                                        "IDKey_Apostrophe");
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_620);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDKey_Decimal");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_614,
                                                                          "IDKey_Decimal");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_614);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_OEM_102");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_608,
                                                                            "IDKey_OEM_102");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_608);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDKey_Capital");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_5fc,
                                                                              "IDKey_Capital");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_5fc);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDKey_Numlock"
                                                                            );
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_5f0,
                                                                                "IDKey_Numlock");
                                                            ref2::Locale::getWideLocale
                                                                      (psStack00000018);
                                                            std::string::~string(asStack_5f0);
                                                          }
                                                          else {
                                                            lVar1 = std::string::compare
                                                                              (param_3,
                                                  "IDKey_ScrollLock");
                                                  if (lVar1 == 0) {
                                                    std::string::string(asStack_5e4,
                                                                        "IDKey_ScrollLock");
                                                    ref2::Locale::getWideLocale(psStack00000018);
                                                    std::string::~string(asStack_5e4);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_0");
                                                    if (lVar1 == 0) {
                                                      if (param_4 != 0) {
                                                        std::string::string(asStack_5c0,
                                                                            "Joystick_IDButton_0");
                                                        ref2::Locale::getWideLocale(asStack_5b4);
                                                        local_9b4 = (wstring *)asStack_5b4;
                                                      }
                                                      else {
                                                        std::string::string(asStack_5d8,
                                                                            "Mouse_IDButton_0");
                                                        ref2::Locale::getWideLocale(asStack_5cc);
                                                        local_9b4 = (wstring *)asStack_5cc;
                                                      }
                                                      std::wstring::wstring
                                                                ((wstring *)psStack00000018,
                                                                 local_9b4);
                                                      if (param_4 != 0) {
                                                        std::wstring::~wstring
                                                                  ((wstring *)asStack_5b4);
                                                        std::string::~string(asStack_5c0);
                                                      }
                                                      else {
                                                        std::wstring::~wstring
                                                                  ((wstring *)asStack_5cc);
                                                        std::string::~string(asStack_5d8);
                                                      }
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_1");
                                                      if (lVar1 == 0) {
                                                        if (param_4 != 0) {
                                                          std::string::string(asStack_590,
                                                                              "Joystick_IDButton_1")
                                                          ;
                                                          ref2::Locale::getWideLocale(asStack_584);
                                                          local_9a0 = (wstring *)asStack_584;
                                                        }
                                                        else {
                                                          std::string::string(asStack_5a8,
                                                                              "Mouse_IDButton_1");
                                                          ref2::Locale::getWideLocale(asStack_59c);
                                                          local_9a0 = (wstring *)asStack_59c;
                                                        }
                                                        std::wstring::wstring
                                                                  ((wstring *)psStack00000018,
                                                                   local_9a0);
                                                        if (param_4 != 0) {
                                                          std::wstring::~wstring
                                                                    ((wstring *)asStack_584);
                                                          std::string::~string(asStack_590);
                                                        }
                                                        else {
                                                          std::wstring::~wstring
                                                                    ((wstring *)asStack_59c);
                                                          std::string::~string(asStack_5a8);
                                                        }
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDButton_2");
                                                        if (lVar1 == 0) {
                                                          if (param_4 != 0) {
                                                            std::string::string(asStack_560,
                                                                                                                                                                
                                                  "Joystick_IDButton_2");
                                                  ref2::Locale::getWideLocale(asStack_554);
                                                  local_98c = (wstring *)asStack_554;
                                                  }
                                                  else {
                                                    std::string::string(asStack_578,
                                                                        "Mouse_IDButton_2");
                                                    ref2::Locale::getWideLocale(asStack_56c);
                                                    local_98c = (wstring *)asStack_56c;
                                                  }
                                                  std::wstring::wstring
                                                            ((wstring *)psStack00000018,local_98c);
                                                  if (param_4 != 0) {
                                                    std::wstring::~wstring((wstring *)asStack_554);
                                                    std::string::~string(asStack_560);
                                                  }
                                                  else {
                                                    std::wstring::~wstring((wstring *)asStack_56c);
                                                    std::string::~string(asStack_578);
                                                  }
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_3");
                                                    if (lVar1 == 0) {
                                                      if (param_4 != 0) {
                                                        std::string::string(asStack_530,
                                                                            "Joystick_IDButton_3");
                                                        ref2::Locale::getWideLocale(asStack_524);
                                                        local_978 = (wstring *)asStack_524;
                                                      }
                                                      else {
                                                        std::string::string(asStack_548,
                                                                            "Mouse_IDButton_3");
                                                        ref2::Locale::getWideLocale(asStack_53c);
                                                        local_978 = (wstring *)asStack_53c;
                                                      }
                                                      std::wstring::wstring
                                                                ((wstring *)psStack00000018,
                                                                 local_978);
                                                      if (param_4 != 0) {
                                                        std::wstring::~wstring
                                                                  ((wstring *)asStack_524);
                                                        std::string::~string(asStack_530);
                                                      }
                                                      else {
                                                        std::wstring::~wstring
                                                                  ((wstring *)asStack_53c);
                                                        std::string::~string(asStack_548);
                                                      }
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_4");
                                                      if (lVar1 == 0) {
                                                        if (param_4 != 0) {
                                                          std::string::string(asStack_500,
                                                                              "Joystick_IDButton_4")
                                                          ;
                                                          ref2::Locale::getWideLocale(asStack_4f4);
                                                          local_964 = (wstring *)asStack_4f4;
                                                        }
                                                        else {
                                                          std::string::string(asStack_518,
                                                                              "Mouse_IDButton_4");
                                                          ref2::Locale::getWideLocale(asStack_50c);
                                                          local_964 = (wstring *)asStack_50c;
                                                        }
                                                        std::wstring::wstring
                                                                  ((wstring *)psStack00000018,
                                                                   local_964);
                                                        if (param_4 != 0) {
                                                          std::wstring::~wstring
                                                                    ((wstring *)asStack_4f4);
                                                          std::string::~string(asStack_500);
                                                        }
                                                        else {
                                                          std::wstring::~wstring
                                                                    ((wstring *)asStack_50c);
                                                          std::string::~string(asStack_518);
                                                        }
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDButton_5");
                                                        if (lVar1 == 0) {
                                                          if (param_4 != 0) {
                                                            std::string::string(asStack_4d0,
                                                                                                                                                                
                                                  "Joystick_IDButton_5");
                                                  ref2::Locale::getWideLocale(asStack_4c4);
                                                  local_950 = (wstring *)asStack_4c4;
                                                  }
                                                  else {
                                                    std::string::string(asStack_4e8,
                                                                        "Mouse_IDButton_5");
                                                    ref2::Locale::getWideLocale(asStack_4dc);
                                                    local_950 = (wstring *)asStack_4dc;
                                                  }
                                                  std::wstring::wstring
                                                            ((wstring *)psStack00000018,local_950);
                                                  if (param_4 != 0) {
                                                    std::wstring::~wstring((wstring *)asStack_4c4);
                                                    std::string::~string(asStack_4d0);
                                                  }
                                                  else {
                                                    std::wstring::~wstring((wstring *)asStack_4dc);
                                                    std::string::~string(asStack_4e8);
                                                  }
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_6");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_4b8,
                                                                          "Joystick_IDButton_6");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_4b8);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_7");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_4ac,
                                                                            "Joystick_IDButton_7");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_4ac);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDButton_8");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_4a0,
                                                                              "Joystick_IDButton_8")
                                                          ;
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_4a0);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDButton_9");
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_494,
                                                                                                                                                                
                                                  "Joystick_IDButton_9");
                                                  ref2::Locale::getWideLocale(psStack00000018);
                                                  std::string::~string(asStack_494);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_10");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_488,
                                                                          "Joystick_IDButton_10");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_488);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_11");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_47c,
                                                                            "Joystick_IDButton_11");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_47c);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDButton_12");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_470,
                                                                              "Joystick_IDButton_12"
                                                                             );
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_470);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDButton_13");
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_464,
                                                                                                                                                                
                                                  "Joystick_IDButton_13");
                                                  ref2::Locale::getWideLocale(psStack00000018);
                                                  std::string::~string(asStack_464);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_14");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_458,
                                                                          "Joystick_IDButton_14");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_458);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_15");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_44c,
                                                                            "Joystick_IDButton_15");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_44c);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDButton_16");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_440,
                                                                              "Joystick_IDButton_16"
                                                                             );
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_440);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDButton_17");
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_434,
                                                                                                                                                                
                                                  "Joystick_IDButton_17");
                                                  ref2::Locale::getWideLocale(psStack00000018);
                                                  std::string::~string(asStack_434);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_18");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_428,
                                                                          "Joystick_IDButton_18");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_428);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_19");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_41c,
                                                                            "Joystick_IDButton_19");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_41c);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDButton_20");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_410,
                                                                              "Joystick_IDButton_20"
                                                                             );
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_410);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDButton_21");
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_404,
                                                                                                                                                                
                                                  "Joystick_IDButton_21");
                                                  ref2::Locale::getWideLocale(psStack00000018);
                                                  std::string::~string(asStack_404);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_22");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_3f8,
                                                                          "Joystick_IDButton_22");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_3f8);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_23");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_3ec,
                                                                            "Joystick_IDButton_23");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_3ec);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDButton_24");
                                                        if (lVar1 == 0) {
                                                          std::string::string(asStack_3e0,
                                                                              "Joystick_IDButton_24"
                                                                             );
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_3e0);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDButton_25");
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_3d4,
                                                                                                                                                                
                                                  "Joystick_IDButton_25");
                                                  ref2::Locale::getWideLocale(psStack00000018);
                                                  std::string::~string(asStack_3d4);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_26");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_3c8,
                                                                          "Joystick_IDButton_26");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_3c8);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_27");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_3bc,
                                                                            "Joystick_IDButton_27");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_3bc);
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          (param_3,"IDButton_28");
                                                        if (iVar2 == 0) {
                                                          std::string::string(asStack_3b0,
                                                                              "Joystick_IDButton_28"
                                                                             );
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_3b0);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDButton_29");
                                                          if (lVar1 == 0) {
                                                            std::string::string(asStack_3a4,
                                                                                                                                                                
                                                  "Joystick_IDButton_29");
                                                  ref2::Locale::getWideLocale(psStack00000018);
                                                  std::string::~string(asStack_3a4);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare
                                                                      (param_3,"IDButton_30");
                                                    if (lVar1 == 0) {
                                                      std::string::string(asStack_398,
                                                                          "Joystick_IDButton_30");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_398);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDButton_31");
                                                      if (lVar1 == 0) {
                                                        std::string::string(asStack_38c,
                                                                            "Joystick_IDButton_31");
                                                        ref2::Locale::getWideLocale(psStack00000018)
                                                        ;
                                                        std::string::~string(asStack_38c);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDAxis_0");
                                                        if (lVar1 == 0) {
                                                          if (param_4 == 1) {
                                                            std::string::string(asStack_374,
                                                                                "Joystick_IDAxis_0")
                                                            ;
                                                            ref2::Locale::getWideLocale(asStack_368)
                                                            ;
                                                            std::operator+((wstring *)
                                                                           psStack00000018,
                                                                           (wchar_t *)asStack_368);
                                                            std::wstring::~wstring
                                                                      ((wstring *)asStack_368);
                                                            std::string::~string(asStack_374);
                                                            return;
                                                          }
                                                          if (param_4 < 1) {
                                                            if (-1 < param_4) {
                                                              std::string::string(asStack_380,
                                                                                  "Mouse_IDAxis_0");
                                                              ref2::Locale::getWideLocale
                                                                        (psStack00000018);
                                                              std::string::~string(asStack_380);
                                                              return;
                                                            }
                                                          }
                                                          else if (param_4 < 3) {
                                                            std::string::string(asStack_35c,
                                                                                "Joystick_IDAxis_0")
                                                            ;
                                                            ref2::Locale::getWideLocale(asStack_350)
                                                            ;
                                                            std::operator+((wstring *)
                                                                           psStack00000018,
                                                                           (wchar_t *)asStack_350);
                                                            std::wstring::~wstring
                                                                      ((wstring *)asStack_350);
                                                            std::string::~string(asStack_35c);
                                                            return;
                                                          }
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            (param_3,"IDAxis_1");
                                                          if (iVar2 == 0) {
                                                            if (param_4 == 1) {
                                                              std::string::string(asStack_338,
                                                                                                                                                                    
                                                  "Joystick_IDAxis_1");
                                                  ref2::Locale::getWideLocale(asStack_32c);
                                                  std::operator+((wstring *)psStack00000018,
                                                                 (wchar_t *)asStack_32c);
                                                  std::wstring::~wstring((wstring *)asStack_32c);
                                                  std::string::~string(asStack_338);
                                                  return;
                                                  }
                                                  if (param_4 < 1) {
                                                    if (-1 < param_4) {
                                                      std::string::string(asStack_344,
                                                                          "Mouse_IDAxis_1");
                                                      ref2::Locale::getWideLocale(psStack00000018);
                                                      std::string::~string(asStack_344);
                                                      return;
                                                    }
                                                  }
                                                  else if (param_4 < 3) {
                                                    std::string::string(asStack_320,
                                                                        "Joystick_IDAxis_1");
                                                    ref2::Locale::getWideLocale(asStack_314);
                                                    std::operator+((wstring *)psStack00000018,
                                                                   (wchar_t *)asStack_314);
                                                    std::wstring::~wstring((wstring *)asStack_314);
                                                    std::string::~string(asStack_320);
                                                    return;
                                                  }
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare(param_3,"IDAxis_2")
                                                    ;
                                                    if (lVar1 == 0) {
                                                      if (param_4 == 1) {
                                                        std::string::string(asStack_2fc,
                                                                            "Joystick_IDAxis_2");
                                                        ref2::Locale::getWideLocale(asStack_2f0);
                                                        std::operator+((wstring *)psStack00000018,
                                                                       (wchar_t *)asStack_2f0);
                                                        std::wstring::~wstring
                                                                  ((wstring *)asStack_2f0);
                                                        std::string::~string(asStack_2fc);
                                                        return;
                                                      }
                                                      if (param_4 < 1) {
                                                        if (-1 < param_4) {
                                                          std::string::string(asStack_308,
                                                                              "Mouse_IDAxis_2");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_308);
                                                          return;
                                                        }
                                                      }
                                                      else if (param_4 < 3) {
                                                        std::string::string(asStack_2e4,
                                                                            "Joystick_IDAxis_2");
                                                        ref2::Locale::getWideLocale(asStack_2d8);
                                                        std::operator+((wstring *)psStack00000018,
                                                                       (wchar_t *)asStack_2d8);
                                                        std::wstring::~wstring
                                                                  ((wstring *)asStack_2d8);
                                                        std::string::~string(asStack_2e4);
                                                        return;
                                                      }
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare
                                                                        (param_3,"IDAxis_3");
                                                      if (iVar2 == 0) {
                                                        if (param_4 == 2) {
                                                          std::string::string(asStack_2b4,
                                                                              "Joystick_IDAxis_3");
                                                          ref2::Locale::getWideLocale(asStack_2a8);
                                                          std::operator+((wstring *)psStack00000018,
                                                                         (wchar_t *)asStack_2a8);
                                                          std::wstring::~wstring
                                                                    ((wstring *)asStack_2a8);
                                                          std::string::~string(asStack_2b4);
                                                          return;
                                                        }
                                                        if ((param_4 < 2) && (0 < param_4)) {
                                                          std::string::string(asStack_2cc,
                                                                              "Joystick_IDAxis_3");
                                                          ref2::Locale::getWideLocale(asStack_2c0);
                                                          std::operator+((wstring *)psStack00000018,
                                                                         (wchar_t *)asStack_2c0);
                                                          std::wstring::~wstring
                                                                    ((wstring *)asStack_2c0);
                                                          std::string::~string(asStack_2cc);
                                                          return;
                                                        }
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          (param_3,"MWheelUp");
                                                        if (iVar2 == 0) {
                                                          std::string::string(asStack_29c,"MWheelUp"
                                                                             );
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_29c);
                                                          return;
                                                        }
                                                        iVar2 = std::string::compare
                                                                          (param_3,"MWheelDown");
                                                        if (iVar2 == 0) {
                                                          std::string::string(asStack_290,
                                                                              "MWheelDown");
                                                          ref2::Locale::getWideLocale
                                                                    (psStack00000018);
                                                          std::string::~string(asStack_290);
                                                          return;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  lVar1 = std::string::compare(param_3,"IDKey_0");
                                                  if (lVar1 == 0) {
                                                    std::wstring::wstring
                                                              ((wstring *)psStack00000018,L"");
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare(param_3,"IDKey_1");
                                                    if (lVar1 == 0) {
                                                      std::wstring::wstring
                                                                ((wstring *)psStack00000018,L"");
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_2");
                                                      if (lVar1 == 0) {
                                                        std::wstring::wstring
                                                                  ((wstring *)psStack00000018,L"");
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDKey_3");
                                                        if (lVar1 == 0) {
                                                          std::wstring::wstring
                                                                    ((wstring *)psStack00000018,L"")
                                                          ;
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDKey_4");
                                                          if (lVar1 == 0) {
                                                            std::wstring::wstring
                                                                      ((wstring *)psStack00000018,
                                                                       L"");
                                                          }
                                                          else {
                                                            lVar1 = std::string::compare
                                                                              (param_3,"IDKey_5");
                                                            if (lVar1 == 0) {
                                                              std::wstring::wstring
                                                                        ((wstring *)psStack00000018,
                                                                         L"");
                                                            }
                                                            else {
                                                              lVar1 = std::string::compare
                                                                                (param_3,"IDKey_6");
                                                              if (lVar1 == 0) {
                                                                std::wstring::wstring
                                                                          ((wstring *)
                                                                           psStack00000018,L"");
                                                              }
                                                              else {
                                                                lVar1 = std::string::compare
                                                                                  (param_3,"IDKey_7"
                                                                                  );
                                                                if (lVar1 == 0) {
                                                                  std::wstring::wstring
                                                                            ((wstring *)
                                                                             psStack00000018,L"");
                                                                }
                                                                else {
                                                                  lVar1 = std::string::compare
                                                                                    (param_3,
                                                  "IDKey_8");
                                                  if (lVar1 == 0) {
                                                    std::wstring::wstring
                                                              ((wstring *)psStack00000018,L"");
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare(param_3,"IDKey_9");
                                                    if (lVar1 == 0) {
                                                      std::wstring::wstring
                                                                ((wstring *)psStack00000018,L"");
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_A");
                                                      if (lVar1 == 0) {
                                                        std::wstring::wstring(awStack_284,L"");
                                                        getKeyNameText(psStack00000018,param_2,0x1e)
                                                        ;
                                                        std::wstring::~wstring(awStack_284);
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          (param_3,"IDKey_B");
                                                        if (iVar2 == 0) {
                                                          std::wstring::wstring(awStack_278,L"");
                                                          getKeyNameText(psStack00000018,param_2,
                                                                         0x30);
                                                          std::wstring::~wstring(awStack_278);
                                                        }
                                                        else {
                                                          iVar2 = std::string::compare
                                                                            (param_3,"IDKey_C");
                                                          if (iVar2 == 0) {
                                                            std::wstring::wstring(awStack_26c,L"");
                                                            getKeyNameText(psStack00000018,param_2,
                                                                           0x2e);
                                                            std::wstring::~wstring(awStack_26c);
                                                          }
                                                          else {
                                                            iVar2 = std::string::compare
                                                                              (param_3,"IDKey_D");
                                                            if (iVar2 == 0) {
                                                              std::wstring::wstring(awStack_260,L"")
                                                              ;
                                                              getKeyNameText(psStack00000018,param_2
                                                                             ,0x20);
                                                              std::wstring::~wstring(awStack_260);
                                                            }
                                                            else {
                                                              iVar2 = std::string::compare
                                                                                (param_3,"IDKey_E");
                                                              if (iVar2 == 0) {
                                                                std::wstring::wstring
                                                                          (awStack_254,L"");
                                                                getKeyNameText(psStack00000018,
                                                                               param_2,0x12);
                                                                std::wstring::~wstring(awStack_254);
                                                              }
                                                              else {
                                                                lVar1 = std::string::compare
                                                                                  (param_3,"IDKey_F"
                                                                                  );
                                                                if (lVar1 == 0) {
                                                                  std::wstring::wstring
                                                                            (awStack_248,L"");
                                                                  getKeyNameText(psStack00000018,
                                                                                 param_2,0x21);
                                                                  std::wstring::~wstring
                                                                            (awStack_248);
                                                                }
                                                                else {
                                                                  iVar2 = std::string::compare
                                                                                    (param_3,
                                                  "IDKey_G");
                                                  if (iVar2 == 0) {
                                                    std::wstring::wstring(awStack_23c,L"");
                                                    getKeyNameText(psStack00000018,param_2,0x22);
                                                    std::wstring::~wstring(awStack_23c);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare(param_3,"IDKey_H");
                                                    if (lVar1 == 0) {
                                                      std::wstring::wstring(awStack_230,L"");
                                                      getKeyNameText(psStack00000018,param_2,0x23);
                                                      std::wstring::~wstring(awStack_230);
                                                    }
                                                    else {
                                                      iVar2 = std::string::compare
                                                                        (param_3,"IDKey_I");
                                                      if (iVar2 == 0) {
                                                        std::wstring::wstring(awStack_224,L"");
                                                        getKeyNameText(psStack00000018,param_2,0x17)
                                                        ;
                                                        std::wstring::~wstring(awStack_224);
                                                      }
                                                      else {
                                                        iVar2 = std::string::compare
                                                                          (param_3,"IDKey_J");
                                                        if (iVar2 == 0) {
                                                          std::wstring::wstring(awStack_218,L"");
                                                          getKeyNameText(psStack00000018,param_2,
                                                                         0x24);
                                                          std::wstring::~wstring(awStack_218);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDKey_K");
                                                          if (lVar1 == 0) {
                                                            std::wstring::wstring(awStack_20c,L"");
                                                            getKeyNameText(psStack00000018,param_2,
                                                                           0x25);
                                                            std::wstring::~wstring(awStack_20c);
                                                          }
                                                          else {
                                                            lVar1 = std::string::compare
                                                                              (param_3,"IDKey_L");
                                                            if (lVar1 == 0) {
                                                              std::wstring::wstring(awStack_200,L"")
                                                              ;
                                                              getKeyNameText(psStack00000018,param_2
                                                                             ,0x26);
                                                              std::wstring::~wstring(awStack_200);
                                                            }
                                                            else {
                                                              lVar1 = std::string::compare
                                                                                (param_3,"IDKey_M");
                                                              if (lVar1 == 0) {
                                                                std::wstring::wstring
                                                                          (awStack_1f4,L"");
                                                                getKeyNameText(psStack00000018,
                                                                               param_2,0x32);
                                                                std::wstring::~wstring(awStack_1f4);
                                                              }
                                                              else {
                                                                lVar1 = std::string::compare
                                                                                  (param_3,"IDKey_N"
                                                                                  );
                                                                if (lVar1 == 0) {
                                                                  std::wstring::wstring
                                                                            (awStack_1e8,L"");
                                                                  getKeyNameText(psStack00000018,
                                                                                 param_2,0x31);
                                                                  std::wstring::~wstring
                                                                            (awStack_1e8);
                                                                }
                                                                else {
                                                                  lVar1 = std::string::compare
                                                                                    (param_3,
                                                  "IDKey_O");
                                                  if (lVar1 == 0) {
                                                    std::wstring::wstring(awStack_1dc,L"");
                                                    getKeyNameText(psStack00000018,param_2,0x18);
                                                    std::wstring::~wstring(awStack_1dc);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare(param_3,"IDKey_P");
                                                    if (lVar1 == 0) {
                                                      std::wstring::wstring(awStack_1d0,L"");
                                                      getKeyNameText(psStack00000018,param_2,0x19);
                                                      std::wstring::~wstring(awStack_1d0);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_Q");
                                                      if (lVar1 == 0) {
                                                        std::wstring::wstring(awStack_1c4,L"");
                                                        getKeyNameText(psStack00000018,param_2,0x10)
                                                        ;
                                                        std::wstring::~wstring(awStack_1c4);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDKey_R");
                                                        if (lVar1 == 0) {
                                                          std::wstring::wstring(awStack_1b8,L"");
                                                          getKeyNameText(psStack00000018,param_2,
                                                                         0x13);
                                                          std::wstring::~wstring(awStack_1b8);
                                                        }
                                                        else {
                                                          lVar1 = std::string::compare
                                                                            (param_3,"IDKey_S");
                                                          if (lVar1 == 0) {
                                                            std::wstring::wstring(awStack_1ac,L"");
                                                            getKeyNameText(psStack00000018,param_2,
                                                                           0x1f);
                                                            std::wstring::~wstring(awStack_1ac);
                                                          }
                                                          else {
                                                            lVar1 = std::string::compare
                                                                              (param_3,"IDKey_T");
                                                            if (lVar1 == 0) {
                                                              std::wstring::wstring(awStack_1a0,L"")
                                                              ;
                                                              getKeyNameText(psStack00000018,param_2
                                                                             ,0x14);
                                                              std::wstring::~wstring(awStack_1a0);
                                                            }
                                                            else {
                                                              lVar1 = std::string::compare
                                                                                (param_3,"IDKey_U");
                                                              if (lVar1 == 0) {
                                                                std::wstring::wstring
                                                                          (awStack_194,L"");
                                                                getKeyNameText(psStack00000018,
                                                                               param_2,0x16);
                                                                std::wstring::~wstring(awStack_194);
                                                              }
                                                              else {
                                                                lVar1 = std::string::compare
                                                                                  (param_3,"IDKey_V"
                                                                                  );
                                                                if (lVar1 == 0) {
                                                                  std::wstring::wstring
                                                                            (awStack_188,L"");
                                                                  getKeyNameText(psStack00000018,
                                                                                 param_2,0x2f);
                                                                  std::wstring::~wstring
                                                                            (awStack_188);
                                                                }
                                                                else {
                                                                  lVar1 = std::string::compare
                                                                                    (param_3,
                                                  "IDKey_W");
                                                  if (lVar1 == 0) {
                                                    std::wstring::wstring(awStack_17c,L"");
                                                    getKeyNameText(psStack00000018,param_2,0x11);
                                                    std::wstring::~wstring(awStack_17c);
                                                  }
                                                  else {
                                                    lVar1 = std::string::compare(param_3,"IDKey_X");
                                                    if (lVar1 == 0) {
                                                      std::wstring::wstring(awStack_170,L"");
                                                      getKeyNameText(psStack00000018,param_2,0x2d);
                                                      std::wstring::~wstring(awStack_170);
                                                    }
                                                    else {
                                                      lVar1 = std::string::compare
                                                                        (param_3,"IDKey_Y");
                                                      if (lVar1 == 0) {
                                                        std::wstring::wstring(awStack_164,L"");
                                                        getKeyNameText(psStack00000018,param_2,0x15)
                                                        ;
                                                        std::wstring::~wstring(awStack_164);
                                                      }
                                                      else {
                                                        lVar1 = std::string::compare
                                                                          (param_3,"IDKey_Z");
                                                        if (lVar1 == 0) {
                                                          std::wstring::wstring(awStack_158,L"");
                                                          getKeyNameText(psStack00000018,param_2,
                                                                         0x2c);
                                                          std::wstring::~wstring(awStack_158);
                                                        }
                                                        else {
                                                          std::wstring::wstring
                                                                    ((wstring *)psStack00000018,L"")
                                                          ;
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
  return;
}


