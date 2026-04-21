/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::checkKeyCollision
 * Entry: 00481154
 * Naming: semantic
 */


/* dice::bf::menu::Controls::checkKeyCollision() */

void __thiscall dice::bf::menu::Controls::checkKeyCollision(Controls *this)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  char cVar9;
  int iVar8;
  longlong lVar7;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *unaff_r30;
  int local_1b0;
  uint local_12c;
  uint local_114;
  uint local_fc;
  uint local_e4;
  uint local_d0;
  string local_b8 [4];
  uint local_b4;
  string asStack_ac [12];
  string asStack_a0 [12];
  menu amStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  menu amStack_70 [12];
  wstring awStack_64 [12];
  menu amStack_58 [88];
  
  lVar6 = (longlong)(int)this;
  local_1b0 = 1;
  iVar12 = 0;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  bVar5 = false;
  if (*(int *)(this + 0x24) == 1) {
    local_1b0 = 3;
  }
  else if (*(int *)(this + 0x24) == 2) {
    unaff_r30 = &DAT_007e543c;
    iVar12 = 0x2f;
  }
  else if (*(int *)(this + 0x24) == 3) {
    unaff_r30 = (undefined4 *)&UNK_007e54f8;
    iVar12 = 0x2b;
  }
  else if (*(int *)(this + 0x24) == 4) {
    unaff_r30 = (undefined4 *)&UNK_007e55a4;
    iVar12 = 0x2d;
  }
  for (iVar13 = 0; iVar13 < local_1b0; iVar13 = iVar13 + 1) {
    if (*(int *)(this + 0x24) == 1) {
      if (iVar13 == 0) {
        unaff_r30 = &DAT_007e543c;
        iVar12 = 0x2f;
      }
      else if (iVar13 == 1) {
        unaff_r30 = (undefined4 *)&UNK_007e54f8;
        iVar12 = 0x2b;
      }
      else if (iVar13 == 2) {
        unaff_r30 = (undefined4 *)&UNK_007e55a4;
        iVar12 = 0x2d;
      }
    }
    for (iVar11 = 0; iVar11 < iVar12; iVar11 = iVar11 + 1) {
      this[unaff_r30[iVar11] + 0x1366] = (Controls)0x0;
      this[unaff_r30[iVar11] + 0x13b9] = (Controls)0x0;
    }
  }
  iVar13 = 0;
  do {
    if (local_1b0 <= iVar13) {
      if ((bVar1) && (*(int *)(menuManager + 0x18) != 0)) {
        for (uVar10 = 0; uVar10 < 3; uVar10 = uVar10 + 1) {
          *(undefined4 *)(local_b8 + uVar10 * 4) = 0;
        }
        if (bVar2) {
          std::string::assign(local_b8,"Common");
        }
        bVar3 = !bVar3;
        if (!bVar3) {
          std::string::assign(local_b8,"Infantry");
        }
        if (bVar4) {
          if (bVar3) {
            std::string::assign(local_b8,"Land/Sea");
            bVar3 = false;
          }
          else {
            std::string::append(local_b8," and Land/Sea");
          }
        }
        if (bVar5) {
          if (bVar3) {
            std::string::assign(local_b8,"Air");
          }
          else {
            std::string::append(local_b8," and Air");
          }
        }
        if ((longlong)(-(((ulonglong)(byte)local_b8[0] << 0x20) >> 0x27) << 0x20) < 0) {
          local_d0 = local_b4;
        }
        else {
          local_d0 = (byte)local_b8[0] & 0x7f;
        }
        if (local_d0 == 0) {
          std::string::string(asStack_ac,"CONTROLS_CONFLICT_DETECTED");
          ref2::Locale::getWideLocale(asStack_a0);
          menu::set(amStack_94,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x34),
                    (wstring *)asStack_a0);
          std::wstring::assign((wstring *)(this + 0x28),(wstring *)amStack_94);
          std::wstring::~wstring((wstring *)amStack_94);
          std::wstring::~wstring((wstring *)asStack_a0);
          std::string::~string(asStack_ac);
        }
        else {
          std::string::string(asStack_88,"CONTROLS_CONFLICT_DETECTED");
          ref2::Locale::getWideLocale(asStack_7c);
          menu::set(amStack_70,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x34),
                    (wstring *)asStack_7c);
          std::wstring::assign((wstring *)(this + 0x28),(wstring *)amStack_70);
          std::wstring::~wstring((wstring *)amStack_70);
          std::wstring::~wstring((wstring *)asStack_7c);
          std::string::~string(asStack_88);
        }
        std::string::~string(local_b8);
      }
      else {
        std::wstring::wstring(awStack_64,L"");
        menu::set(amStack_58,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x34),awStack_64);
        std::wstring::assign((wstring *)(this + 0x28),(wstring *)amStack_58);
        std::wstring::~wstring((wstring *)amStack_58);
        std::wstring::~wstring(awStack_64);
      }
      return;
    }
    if (*(int *)(this + 0x24) == 1) {
      if (iVar13 == 0) {
        unaff_r30 = &DAT_007e543c;
        iVar12 = 0x2f;
      }
      else if (iVar13 == 1) {
        unaff_r30 = (undefined4 *)&UNK_007e54f8;
        iVar12 = 0x2b;
      }
      else if (iVar13 == 2) {
        unaff_r30 = (undefined4 *)&UNK_007e55a4;
        iVar12 = 0x2d;
      }
    }
    for (iVar11 = 0; (iVar11 < iVar12 && ((*(int *)(this + 0x24) != 1 || (iVar11 != 0x1b))));
        iVar11 = iVar11 + 1) {
      for (iVar14 = 0; iVar14 < iVar12; iVar14 = iVar14 + 1) {
        if ((iVar11 != iVar14) &&
           ((((iVar11 != iVar14 + 1 && (iVar11 + 1 != iVar14)) ||
             (cVar9 = std::operator==(lVar6 + (ulonglong)(uint)unaff_r30[iVar11] * 0xc + 0x80,
                                      lVar6 + (ulonglong)(uint)unaff_r30[iVar14] * 0xc + 0x80),
             cVar9 == '\0')) ||
            (((((iVar8 = std::string::compare
                                   ((string *)(this + unaff_r30[iVar11] * 0xc + 0x464),
                                    "Mouse_IDAxis_0"), iVar8 != 0 &&
                (iVar8 = std::string::compare
                                   ((string *)(this + unaff_r30[iVar11] * 0xc + 0x464),
                                    "Mouse_IDAxis_1"), iVar8 != 0)) &&
               ((iVar8 = std::string::compare
                                   ((string *)(this + unaff_r30[iVar14] * 0xc + 0x464),
                                    "Mouse_IDAxis_0"), iVar8 != 0 &&
                ((iVar8 = std::string::compare
                                    ((string *)(this + unaff_r30[iVar14] * 0xc + 0x464),
                                     "Mouse_IDAxis_1"), iVar8 != 0 &&
                 (iVar8 = std::string::compare
                                    ((string *)(this + unaff_r30[iVar11] * 0xc + 0x464),
                                     "Joystick_IDAxis_0"), iVar8 != 0)))))) &&
              (iVar8 = std::string::compare
                                 ((string *)(this + unaff_r30[iVar11] * 0xc + 0x464),
                                  "Joystick_IDAxis_1"), iVar8 != 0)) &&
             (((((iVar8 = std::string::compare
                                    ((string *)(this + unaff_r30[iVar14] * 0xc + 0x464),
                                     "Joystick_IDAxis_0"), iVar8 != 0 &&
                 (iVar8 = std::string::compare
                                    ((string *)(this + unaff_r30[iVar14] * 0xc + 0x464),
                                     "Joystick_IDAxis_1"), iVar8 != 0)) &&
                (iVar8 = std::string::compare
                                   ((string *)(this + unaff_r30[iVar11] * 0xc + 0x464),
                                    "Joystick_IDAxis_2"), iVar8 != 0)) &&
               ((iVar8 = std::string::compare
                                   ((string *)(this + unaff_r30[iVar14] * 0xc + 0x464),
                                    "Joystick_IDAxis_2"), iVar8 != 0 &&
                (iVar8 = std::string::compare
                                   ((string *)(this + unaff_r30[iVar11] * 0xc + 0x464),
                                    "Joystick_IDAxis_3"), iVar8 != 0)))) &&
              (iVar8 = std::string::compare
                                 ((string *)(this + unaff_r30[iVar14] * 0xc + 0x464),
                                  "Joystick_IDAxis_3"), iVar8 != 0)))))))) {
          cVar9 = std::operator==(lVar6 + (ulonglong)(uint)unaff_r30[iVar11] * 0xc + 0x80,
                                  lVar6 + (ulonglong)(uint)unaff_r30[iVar14] * 0xc + 0x80);
          if (cVar9 == '\0') {
LAB_004816bc:
            cVar9 = std::operator==(lVar6 + (ulonglong)(uint)unaff_r30[iVar11] * 0xc + 0x80,
                                    lVar6 + (ulonglong)(uint)unaff_r30[iVar14] * 0xc + 0x9a0);
            if (cVar9 != '\0') {
              if ((longlong)
                  (-(((ulonglong)(byte)this[unaff_r30[iVar11] * 0xc + 0x80] << 0x20) >> 0x27) <<
                  0x20) < 0) {
                local_114 = *(uint *)(this + unaff_r30[iVar11] * 0xc + 0x84);
              }
              else {
                local_114 = (byte)this[unaff_r30[iVar11] * 0xc + 0x80] & 0x7f;
              }
              if (local_114 != 0) {
                this[unaff_r30[iVar11] + 0x1366] = (Controls)0x1;
                bVar1 = true;
                this[unaff_r30[iVar14] + 0x13b9] = (Controls)0x1;
                if (*(int *)(this + 0x24) == 1) {
                  if (iVar13 == 0) {
                    bVar3 = true;
                  }
                  else if (iVar13 == 1) {
                    bVar4 = true;
                  }
                  else if (iVar13 == 2) {
                    bVar5 = true;
                  }
                  else {
                    bVar2 = true;
                  }
                }
                else if ((iVar11 < 0x1b) || (iVar14 < 0x1b)) {
                  bVar2 = true;
                }
                goto LAB_00481870;
              }
            }
            this[unaff_r30[iVar11] + 0x1366] =
                 (Controls)(this[unaff_r30[iVar11] + 0x1366] == (Controls)0x1);
            this[unaff_r30[iVar14] + 0x1366] =
                 (Controls)(this[unaff_r30[iVar14] + 0x1366] == (Controls)0x1);
          }
          else {
            if ((longlong)
                (-(((ulonglong)(byte)this[unaff_r30[iVar11] * 0xc + 0x80] << 0x20) >> 0x27) << 0x20)
                < 0) {
              local_12c = *(uint *)(this + unaff_r30[iVar11] * 0xc + 0x84);
            }
            else {
              local_12c = (byte)this[unaff_r30[iVar11] * 0xc + 0x80] & 0x7f;
            }
            if (local_12c == 0) goto LAB_004816bc;
            this[unaff_r30[iVar11] + 0x1366] = (Controls)0x1;
            bVar1 = true;
            this[unaff_r30[iVar14] + 0x1366] = (Controls)0x1;
            if (*(int *)(this + 0x24) == 1) {
              if (iVar13 == 0) {
                bVar3 = true;
              }
              else if (iVar13 == 1) {
                bVar4 = true;
              }
              else if (iVar13 == 2) {
                bVar5 = true;
              }
              else {
                bVar2 = true;
              }
            }
            else if ((iVar11 < 0x1b) || (iVar14 < 0x1b)) {
              bVar2 = true;
            }
          }
LAB_00481870:
          if ((((iVar11 != iVar14 + 1) && (iVar11 + 1 != iVar14)) ||
              (cVar9 = std::operator==(lVar6 + (ulonglong)(uint)unaff_r30[iVar11] * 0xc + 0x9a0,
                                       lVar6 + (ulonglong)(uint)unaff_r30[iVar14] * 0xc + 0x9a0),
              cVar9 == '\0')) ||
             (((((iVar8 = std::string::compare
                                    ((string *)(this + unaff_r30[iVar11] * 0xc + 0xd84),
                                     "Mouse_IDAxis_0"), iVar8 != 0 &&
                 (iVar8 = std::string::compare
                                    ((string *)(this + unaff_r30[iVar11] * 0xc + 0xd84),
                                     "Mouse_IDAxis_1"), iVar8 != 0)) &&
                ((lVar7 = std::string::compare
                                    ((string *)(this + unaff_r30[iVar14] * 0xc + 0xd84),
                                     "Mouse_IDAxis_0"), lVar7 != 0 &&
                 ((iVar8 = std::string::compare
                                     ((string *)(this + unaff_r30[iVar14] * 0xc + 0xd84),
                                      "Mouse_IDAxis_1"), iVar8 != 0 &&
                  (iVar8 = std::string::compare
                                     ((string *)(this + unaff_r30[iVar11] * 0xc + 0xd84),
                                      "Joystick_IDAxis_0"), iVar8 != 0)))))) &&
               ((iVar8 = std::string::compare
                                   ((string *)(this + unaff_r30[iVar11] * 0xc + 0xd84),
                                    "Joystick_IDAxis_1"), iVar8 != 0 &&
                ((((iVar8 = std::string::compare
                                      ((string *)(this + unaff_r30[iVar14] * 0xc + 0xd84),
                                       "Joystick_IDAxis_0"), iVar8 != 0 &&
                   (iVar8 = std::string::compare
                                      ((string *)(this + unaff_r30[iVar14] * 0xc + 0xd84),
                                       "Joystick_IDAxis_1"), iVar8 != 0)) &&
                  (iVar8 = std::string::compare
                                     ((string *)(this + unaff_r30[iVar11] * 0xc + 0xd84),
                                      "Joystick_IDAxis_2"), iVar8 != 0)) &&
                 ((iVar8 = std::string::compare
                                     ((string *)(this + unaff_r30[iVar14] * 0xc + 0xd84),
                                      "Joystick_IDAxis_2"), iVar8 != 0 &&
                  (iVar8 = std::string::compare
                                     ((string *)(this + unaff_r30[iVar11] * 0xc + 0xd84),
                                      "Joystick_IDAxis_3"), iVar8 != 0)))))))) &&
              (iVar8 = std::string::compare
                                 ((string *)(this + unaff_r30[iVar14] * 0xc + 0xd84),
                                  "Joystick_IDAxis_3"), iVar8 != 0)))) {
            cVar9 = std::operator==(lVar6 + (ulonglong)(uint)unaff_r30[iVar11] * 0xc + 0x9a0,
                                    lVar6 + (ulonglong)(uint)unaff_r30[iVar14] * 0xc + 0x9a0);
            if (cVar9 != '\0') {
              if ((longlong)
                  (-(((ulonglong)(byte)this[unaff_r30[iVar11] * 0xc + 0x9a0] << 0x20) >> 0x27) <<
                  0x20) < 0) {
                local_fc = *(uint *)(this + unaff_r30[iVar11] * 0xc + 0x9a4);
              }
              else {
                local_fc = (byte)this[unaff_r30[iVar11] * 0xc + 0x9a0] & 0x7f;
              }
              if (local_fc != 0) {
                this[unaff_r30[iVar11] + 0x13b9] = (Controls)0x1;
                bVar1 = true;
                this[unaff_r30[iVar14] + 0x13b9] = (Controls)0x1;
                if (*(int *)(this + 0x24) == 1) {
                  if (iVar13 == 0) {
                    bVar3 = true;
                  }
                  else if (iVar13 == 1) {
                    bVar4 = true;
                  }
                  else if (iVar13 == 2) {
                    bVar5 = true;
                  }
                  else {
                    bVar2 = true;
                  }
                }
                else if ((iVar11 < 0x1b) || (iVar14 < 0x1b)) {
                  bVar2 = true;
                }
                goto LAB_00481dc0;
              }
            }
            cVar9 = std::operator==(lVar6 + (ulonglong)(uint)unaff_r30[iVar11] * 0xc + 0x9a0,
                                    lVar6 + (ulonglong)(uint)unaff_r30[iVar14] * 0xc + 0x80);
            if (cVar9 != '\0') {
              if ((longlong)
                  (-(((ulonglong)(byte)this[unaff_r30[iVar11] * 0xc + 0x9a0] << 0x20) >> 0x27) <<
                  0x20) < 0) {
                local_e4 = *(uint *)(this + unaff_r30[iVar11] * 0xc + 0x9a4);
              }
              else {
                local_e4 = (byte)this[unaff_r30[iVar11] * 0xc + 0x9a0] & 0x7f;
              }
              if (local_e4 != 0) {
                this[unaff_r30[iVar11] + 0x13b9] = (Controls)0x1;
                bVar1 = true;
                this[unaff_r30[iVar14] + 0x1366] = (Controls)0x1;
                if (*(int *)(this + 0x24) == 1) {
                  if (iVar13 == 0) {
                    bVar3 = true;
                  }
                  else if (iVar13 == 1) {
                    bVar4 = true;
                  }
                  else if (iVar13 == 2) {
                    bVar5 = true;
                  }
                  else {
                    bVar2 = true;
                  }
                }
                else if ((iVar11 < 0x1b) || (iVar14 < 0x1b)) {
                  bVar2 = true;
                }
                goto LAB_00481dc0;
              }
            }
            this[unaff_r30[iVar11] + 0x13b9] =
                 (Controls)(this[unaff_r30[iVar11] + 0x13b9] == (Controls)0x1);
            this[unaff_r30[iVar14] + 0x13b9] =
                 (Controls)(this[unaff_r30[iVar14] + 0x13b9] == (Controls)0x1);
          }
        }
LAB_00481dc0:
      }
    }
    iVar13 = iVar13 + 1;
  } while( true );
}


