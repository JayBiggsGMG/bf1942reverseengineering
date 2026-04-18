// Function: FUN_006c1520
// Address: 006c1520


void __fastcall FUN_006c1520(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar10;
  ushort *puVar11;
  int iVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int local_7c;
  undefined4 *local_78;
  int local_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [20];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_40 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [20];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_24 [8];
  undefined1 local_1c [28];
  
  iVar13 = *(int *)(param_1 + 0x24);
  iVar12 = 0;
  puVar14 = (undefined4 *)0x1;
  local_7c = 0;
  local_78 = (undefined4 *)0x1;
  bVar3 = false;
  bVar4 = false;
  bVar8 = false;
  bVar5 = false;
  bVar6 = false;
  if (iVar13 == 1) {
    puVar14 = (undefined4 *)0x3;
    local_78 = (undefined4 *)0x3;
    puVar15 = local_78;
  }
  else if (iVar13 == 2) {
    iVar12 = 0x2f;
    local_7c = 0x2f;
    puVar15 = &DAT_00921b10;
  }
  else if (iVar13 == 3) {
    iVar12 = 0x2b;
    local_7c = 0x2b;
    puVar15 = &DAT_00921bd0;
  }
  else {
    puVar15 = local_78;
    if (iVar13 == 4) {
      iVar12 = 0x2d;
      local_7c = 0x2d;
      puVar15 = &DAT_00921c80;
    }
  }
  iVar13 = 0;
  if (puVar14 != (undefined4 *)0x0) {
    do {
      if (*(int *)(param_1 + 0x24) == 1) {
        if (iVar13 == 0) {
          iVar12 = 0x2f;
          puVar15 = &DAT_00921b10;
        }
        else if (iVar13 == 1) {
          iVar12 = 0x2b;
          puVar15 = &DAT_00921bd0;
        }
        else if (iVar13 == 2) {
          iVar12 = 0x2d;
          puVar15 = &DAT_00921c80;
        }
      }
      iVar9 = 0;
      if (iVar12 != 0) {
        do {
          *(undefined1 *)(puVar15[iVar9] + 0x2896 + param_1) = 0;
          piVar1 = puVar15 + iVar9;
          iVar9 = iVar9 + 1;
          *(undefined1 *)(*piVar1 + 0x28e9 + param_1) = 0;
          puVar14 = local_78;
        } while (iVar9 < iVar12);
      }
      iVar13 = iVar13 + 1;
      local_7c = iVar12;
    } while (iVar13 < (int)puVar14);
  }
  local_74 = 0;
  if (puVar14 != (undefined4 *)0x0) {
    do {
      if (*(int *)(param_1 + 0x24) == 1) {
        if (local_74 == 0) {
          iVar12 = 0x2f;
          puVar15 = &DAT_00921b10;
          local_7c = iVar12;
        }
        else if (local_74 == 1) {
          iVar12 = 0x2b;
          puVar15 = &DAT_00921bd0;
          local_7c = iVar12;
        }
        else if (local_74 == 2) {
          iVar12 = 0x2d;
          puVar15 = &DAT_00921c80;
          local_7c = iVar12;
        }
      }
      iVar13 = 0;
      if (iVar12 != 0) {
        do {
          if ((*(int *)(param_1 + 0x24) == 1) && (iVar13 == 0x1b)) break;
          iVar12 = 0;
          do {
            if ((iVar13 != iVar12) &&
               ((((iVar13 != iVar12 + 1 && (iVar13 + 1 != iVar12)) ||
                 (bVar7 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                           *)(puVar15[iVar13] * 0x1c + 0xd0 + param_1),
                                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                           *)(puVar15[iVar12] * 0x1c + 0xd0 + param_1)), !bVar7)) ||
                (((((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)(puVar15[iVar13] * 0x1c + 0x9e4 + param_1),
                                             "Mouse_IDAxis_0"), !bVar7 &&
                    (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)(puVar15[iVar13] * 0x1c + 0x9e4 + param_1),
                                             "Mouse_IDAxis_1"), !bVar7)) &&
                   ((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)(puVar15[iVar12] * 0x1c + 0x9e4 + param_1),
                                             "Mouse_IDAxis_0"), !bVar7 &&
                    ((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(puVar15[iVar12] * 0x1c + 0x9e4 + param_1),
                                              "Mouse_IDAxis_1"), !bVar7 &&
                     (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(puVar15[iVar13] * 0x1c + 0x9e4 + param_1),
                                              "Joystick_IDAxis_0"), !bVar7)))))) &&
                  (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)(puVar15[iVar13] * 0x1c + 0x9e4 + param_1),
                                           "Joystick_IDAxis_1"), !bVar7)) &&
                 (((((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(puVar15[iVar12] * 0x1c + 0x9e4 + param_1),
                                              "Joystick_IDAxis_0"), !bVar7 &&
                     (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(puVar15[iVar12] * 0x1c + 0x9e4 + param_1),
                                              "Joystick_IDAxis_1"), !bVar7)) &&
                    (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)(puVar15[iVar13] * 0x1c + 0x9e4 + param_1),
                                             "Joystick_IDAxis_2"), !bVar7)) &&
                   ((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)(puVar15[iVar12] * 0x1c + 0x9e4 + param_1),
                                             "Joystick_IDAxis_2"), !bVar7 &&
                    (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)(puVar15[iVar13] * 0x1c + 0x9e4 + param_1),
                                             "Joystick_IDAxis_3"), !bVar7)))) &&
                  (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)(puVar15[iVar12] * 0x1c + 0x9e4 + param_1),
                                           "Joystick_IDAxis_3"), !bVar7)))))))) {
              bVar7 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                       *)(puVar15[iVar13] * 0x1c + 0xd0 + param_1),
                                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                       *)(puVar15[iVar12] * 0x1c + 0xd0 + param_1));
              if ((bVar7) && (*(int *)(puVar15[iVar13] * 0x1c + 0xe4 + param_1) != 0)) {
                *(undefined1 *)(puVar15[iVar13] + 0x2896 + param_1) = 1;
                *(undefined1 *)(puVar15[iVar12] + 0x2896 + param_1) = 1;
LAB_006c1931:
                bVar3 = true;
                if (*(int *)(param_1 + 0x24) == 1) {
                  if (local_74 == 0) {
                    bVar8 = true;
                  }
                  else if (local_74 == 1) {
                    bVar5 = true;
                  }
                  else {
                    if (local_74 != 2) goto LAB_006c18d8;
                    bVar6 = true;
                  }
                }
                else if ((iVar13 < 0x1b) || (iVar12 < 0x1b)) {
LAB_006c18d8:
                  bVar4 = true;
                }
              }
              else {
                bVar7 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(puVar15[iVar13] * 0x1c + 0xd0 + param_1),
                                        (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(puVar15[iVar12] * 0x1c + 0x1460 + param_1));
                if ((bVar7) && (*(int *)(puVar15[iVar13] * 0x1c + 0xe4 + param_1) != 0)) {
                  *(undefined1 *)(puVar15[iVar13] + 0x2896 + param_1) = 1;
                  *(undefined1 *)(puVar15[iVar12] + 0x28e9 + param_1) = 1;
                  goto LAB_006c1931;
                }
                *(bool *)(puVar15[iVar13] + 0x2896 + param_1) =
                     *(char *)(puVar15[iVar13] + 0x2896 + param_1) == '\x01';
                *(bool *)(puVar15[iVar12] + 0x2896 + param_1) =
                     *(char *)(puVar15[iVar12] + 0x2896 + param_1) == '\x01';
              }
              if ((((iVar13 != iVar12 + 1) && (iVar13 + 1 != iVar12)) ||
                  (bVar7 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                            *)(puVar15[iVar13] * 0x1c + 0x1460 + param_1),
                                           (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                            *)(puVar15[iVar12] * 0x1c + 0x1460 + param_1)), !bVar7))
                 || (((((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar13] * 0x1c + 0x1d74 + param_1),
                                                 "Mouse_IDAxis_0"), !bVar7 &&
                        (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar13] * 0x1c + 0x1d74 + param_1),
                                                 "Mouse_IDAxis_1"), !bVar7)) &&
                       ((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar12] * 0x1c + 0x1d74 + param_1),
                                                 "Mouse_IDAxis_0"), !bVar7 &&
                        ((bVar7 = std::operator==((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar12] * 0x1c + 0x1d74 + param_1),
                                                  "Mouse_IDAxis_1"), !bVar7 &&
                         (bVar7 = std::operator==((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar13] * 0x1c + 0x1d74 + param_1),
                                                  "Joystick_IDAxis_0"), !bVar7)))))) &&
                      ((bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(puVar15[iVar13] * 0x1c + 0x1d74 + param_1),
                                                "Joystick_IDAxis_1"), !bVar7 &&
                       ((((bVar7 = std::operator==((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar12] * 0x1c + 0x1d74 + param_1),
                                                  "Joystick_IDAxis_0"), !bVar7 &&
                          (bVar7 = std::operator==((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar12] * 0x1c + 0x1d74 + param_1),
                                                  "Joystick_IDAxis_1"), !bVar7)) &&
                         (bVar7 = std::operator==((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar13] * 0x1c + 0x1d74 + param_1),
                                                  "Joystick_IDAxis_2"), !bVar7)) &&
                        ((bVar7 = std::operator==((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar12] * 0x1c + 0x1d74 + param_1),
                                                  "Joystick_IDAxis_2"), !bVar7 &&
                         (bVar7 = std::operator==((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(puVar15[iVar13] * 0x1c + 0x1d74 + param_1),
                                                  "Joystick_IDAxis_3"), !bVar7)))))))) &&
                     (bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(puVar15[iVar12] * 0x1c + 0x1d74 + param_1),
                                              "Joystick_IDAxis_3"), !bVar7)))) {
                bVar7 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(puVar15[iVar13] * 0x1c + 0x1460 + param_1),
                                        (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(puVar15[iVar12] * 0x1c + 0x1460 + param_1));
                if ((bVar7) && (*(int *)((puVar15[iVar13] + 0xbb) * 0x1c + param_1) != 0)) {
                  *(undefined1 *)(puVar15[iVar13] + 0x28e9 + param_1) = 1;
                  *(undefined1 *)(puVar15[iVar12] + 0x28e9 + param_1) = 1;
                }
                else {
                  bVar7 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                           *)(puVar15[iVar13] * 0x1c + 0x1460 + param_1),
                                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                           *)(puVar15[iVar12] * 0x1c + 0xd0 + param_1));
                  if ((!bVar7) || (*(int *)((puVar15[iVar13] + 0xbb) * 0x1c + param_1) == 0)) {
                    *(bool *)(puVar15[iVar13] + 0x28e9 + param_1) =
                         *(char *)(puVar15[iVar13] + 0x28e9 + param_1) == '\x01';
                    *(bool *)(puVar15[iVar12] + 0x28e9 + param_1) =
                         *(char *)(puVar15[iVar12] + 0x28e9 + param_1) == '\x01';
                    goto LAB_006c1ca4;
                  }
                  *(undefined1 *)(puVar15[iVar13] + 0x28e9 + param_1) = 1;
                  *(undefined1 *)(puVar15[iVar12] + 0x2896 + param_1) = 1;
                }
                bVar3 = true;
                if (*(int *)(param_1 + 0x24) == 1) {
                  if (local_74 == 0) {
                    bVar8 = true;
                  }
                  else if (local_74 == 1) {
                    bVar5 = true;
                  }
                  else {
                    if (local_74 != 2) goto LAB_006c1be5;
                    bVar6 = true;
                  }
                }
                else if ((iVar13 < 0x1b) || (iVar12 < 0x1b)) {
LAB_006c1be5:
                  bVar4 = true;
                }
              }
            }
LAB_006c1ca4:
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_7c);
          iVar13 = iVar13 + 1;
          iVar12 = local_7c;
        } while (iVar13 < local_7c);
      }
      local_74 = local_74 + 1;
    } while (local_74 < (int)local_78);
    if ((bVar3) && (*(int *)(DAT_00a5c630 + 0x18) != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      if (bVar4) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_70,"Common");
      }
      bVar8 = !bVar8;
      if (!bVar8) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_70,"Infantry");
      }
      if (bVar5) {
        if (bVar8) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_70,"Land/Sea");
          bVar8 = false;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_70," and Land/Sea");
        }
      }
      if (bVar6) {
        if (bVar8) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_70,(char *)&PTR_LAB_008dead8);
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_70," and Air");
        }
      }
      bVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_70);
      if (bVar8) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,"CONTROLS_CONFLICT_DETECTED");
        pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)FUN_005815b0(local_1c,local_54);
        local_78 = *(undefined4 **)(param_1 + 4);
        iVar13 = **(int **)(param_1 + 0x44);
        puVar11 = std::
                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ::c_str(pbVar10);
        (**(code **)(iVar13 + 0x50))(local_78,puVar11);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_40,pbVar10);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(param_1 + 0x28),abStack_40);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_40);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_24);
        this = abStack_5c;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,"CONTROLS_CONFLICT_DETECTED");
        pbVar10 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)FUN_005815b0(local_1c,local_38);
        local_78 = *(undefined4 **)(param_1 + 4);
        iVar13 = **(int **)(param_1 + 0x44);
        puVar11 = std::
                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ::c_str(pbVar10);
        (**(code **)(iVar13 + 0x50))(local_78,puVar11);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)abStack_5c,pbVar10);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(param_1 + 0x28),
                    (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)abStack_5c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)abStack_5c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (abStack_24);
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_40;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_78);
      return;
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_70,(ushort *)&DAT_008d5710);
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar13 = **(int **)(param_1 + 0x44);
  puVar11 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)local_70);
  (**(code **)(iVar13 + 0x50))(uVar2,puVar11);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)abStack_5c,
             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&local_78);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(param_1 + 0x28),
              (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)abStack_5c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)abStack_5c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&local_78);
  return;
}


