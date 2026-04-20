/*
 * Program: BF1942_r.exe
 * Function: FUN_00798f6c
 * Entry: 00798f6c
 * Naming: address-based
 */


void FUN_00798f6c(void)

{
  int *piVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  int in_ECX;
  int iVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this;
  int iVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_98 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  int local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  char local_9;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  this = local_7c;
  iVar7 = 0;
  local_9 = '\0';
  local_5 = '\0';
  local_6 = '\0';
  local_7 = '\0';
  local_8 = '\0';
  iVar6 = *(int *)(in_ECX + 0x24);
  local_18 = 0;
  local_28 = 1;
  if (iVar6 == 1) {
    local_28 = 3;
  }
  else if (iVar6 == 2) {
    local_18 = 0x2f;
    local_20 = &DAT_00b907e0;
  }
  else if (iVar6 == 3) {
    local_18 = 0x2b;
    local_20 = &DAT_00b908a0;
  }
  else if (iVar6 == 4) {
    local_18 = 0x2d;
    local_20 = &DAT_00b90950;
  }
  if (local_28 != 0) {
    do {
      if (*(int *)(in_ECX + 0x24) == 1) {
        if (iVar7 == 0) {
          local_18 = 0x2f;
          local_20 = &DAT_00b907e0;
        }
        else if (iVar7 == 1) {
          local_18 = 0x2b;
          local_20 = &DAT_00b908a0;
        }
        else if (iVar7 == 2) {
          local_18 = 0x2d;
          local_20 = &DAT_00b90950;
        }
      }
      iVar6 = 0;
      if (local_18 != 0) {
        do {
          *(undefined1 *)(local_20[iVar6] + 0x2896 + in_ECX) = 0;
          *(undefined1 *)(local_20[iVar6] + 0x28e9 + in_ECX) = 0;
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_18);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_28);
  }
  local_14 = 0;
  if (local_28 != 0) {
    do {
      if (*(int *)(in_ECX + 0x24) == 1) {
        if (local_14 == 0) {
          local_18 = 0x2f;
          local_20 = &DAT_00b907e0;
        }
        else if (local_14 == 1) {
          local_18 = 0x2b;
          local_20 = &DAT_00b908a0;
        }
        else if (local_14 == 2) {
          local_18 = 0x2d;
          local_20 = &DAT_00b90950;
        }
      }
      local_1c = 0;
      if (0 < local_18) {
        do {
          if ((*(int *)(in_ECX + 0x24) == 1) && (local_1c == 0x1b)) break;
          local_24 = 0;
          do {
            if (local_1c != local_24) {
              if ((local_1c == local_24 + 1) || (local_1c + 1 == local_24)) {
                local_10 = local_20 + local_24;
                piVar1 = local_20 + local_1c;
                bVar3 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(*piVar1 * 0x1c + 0xd0 + in_ECX),
                                        (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(*local_10 * 0x1c + 0xd0 + in_ECX));
                if ((bVar3) &&
                   ((((((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(*piVar1 * 0x1c + 0x9e4 + in_ECX),
                                                 "Mouse_IDAxis_0"), bVar3 ||
                        (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)(*piVar1 * 0x1c + 0x9e4 + in_ECX),
                                                 "Mouse_IDAxis_1"), bVar3)) ||
                       (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(*local_10 * 0x1c + 0x9e4 + in_ECX),
                                                "Mouse_IDAxis_0"), bVar3)) ||
                      ((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(*local_10 * 0x1c + 0x9e4 + in_ECX),
                                                "Mouse_IDAxis_1"), bVar3 ||
                       (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(*piVar1 * 0x1c + 0x9e4 + in_ECX),
                                                "Joystick_IDAxis_0"), bVar3)))) ||
                     ((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)(*piVar1 * 0x1c + 0x9e4 + in_ECX),
                                               "Joystick_IDAxis_1"), bVar3 ||
                      ((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(*local_10 * 0x1c + 0x9e4 + in_ECX),
                                                "Joystick_IDAxis_0"), bVar3 ||
                       (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(*local_10 * 0x1c + 0x9e4 + in_ECX),
                                                "Joystick_IDAxis_1"), bVar3)))))) ||
                    ((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(*piVar1 * 0x1c + 0x9e4 + in_ECX),
                                              "Joystick_IDAxis_2"), bVar3 ||
                     (((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(*local_10 * 0x1c + 0x9e4 + in_ECX),
                                                "Joystick_IDAxis_2"), bVar3 ||
                       (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)(*piVar1 * 0x1c + 0x9e4 + in_ECX),
                                                "Joystick_IDAxis_3"), bVar3)) ||
                      (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)(*local_10 * 0x1c + 0x9e4 + in_ECX),
                                               "Joystick_IDAxis_3"), bVar3))))))))
                goto LAB_0079967d;
              }
              piVar1 = local_20 + local_24;
              local_10 = local_20 + local_1c;
              bVar3 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                       *)(*local_10 * 0x1c + 0xd0 + in_ECX),
                                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                       *)(*piVar1 * 0x1c + 0xd0 + in_ECX));
              if ((bVar3) && (*(int *)(*local_10 * 0x1c + 0xe4 + in_ECX) != 0)) {
                *(undefined1 *)(*local_10 + 0x2896 + in_ECX) = 1;
                *(undefined1 *)(*piVar1 + 0x2896 + in_ECX) = 1;
LAB_007992ff:
                local_9 = '\x01';
                if (*(int *)(in_ECX + 0x24) == 1) {
                  if (local_14 == 0) {
                    local_6 = '\x01';
                  }
                  else if (local_14 == 1) {
                    local_7 = '\x01';
                  }
                  else {
                    if (local_14 != 2) goto LAB_0079938d;
                    local_8 = '\x01';
                  }
                }
                else if ((local_1c < 0x1b) || (local_24 < 0x1b)) {
LAB_0079938d:
                  local_5 = '\x01';
                }
              }
              else {
                bVar3 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(*local_10 * 0x1c + 0xd0 + in_ECX),
                                        (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(*piVar1 * 0x1c + 0x1460 + in_ECX));
                if ((bVar3) && (*(int *)(*local_10 * 0x1c + 0xe4 + in_ECX) != 0)) {
                  *(undefined1 *)(*local_10 + 0x2896 + in_ECX) = 1;
                  *(undefined1 *)(*piVar1 + 0x28e9 + in_ECX) = 1;
                  goto LAB_007992ff;
                }
                pcVar2 = (char *)(*local_10 + 0x2896 + in_ECX);
                *pcVar2 = *pcVar2 == '\x01';
                pcVar2 = (char *)(*piVar1 + 0x2896 + in_ECX);
                *pcVar2 = *pcVar2 == '\x01';
              }
              if ((((local_1c != local_24 + 1) && (local_1c + 1 != local_24)) ||
                  (bVar3 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                            *)(*local_10 * 0x1c + 0x1460 + in_ECX),
                                           (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                            *)(*piVar1 * 0x1c + 0x1460 + in_ECX)), !bVar3)) ||
                 (((((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(*local_10 * 0x1c + 0x1d74 + in_ECX),
                                              "Mouse_IDAxis_0"), !bVar3 &&
                     (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(*local_10 * 0x1c + 0x1d74 + in_ECX),
                                              "Mouse_IDAxis_1"), !bVar3)) &&
                    ((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(*piVar1 * 0x1c + 0x1d74 + in_ECX),"Mouse_IDAxis_0"
                                             ), !bVar3 &&
                     ((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)(*piVar1 * 0x1c + 0x1d74 + in_ECX),
                                               "Mouse_IDAxis_1"), !bVar3 &&
                      (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)(*local_10 * 0x1c + 0x1d74 + in_ECX),
                                               "Joystick_IDAxis_0"), !bVar3)))))) &&
                   (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)(*local_10 * 0x1c + 0x1d74 + in_ECX),
                                            "Joystick_IDAxis_1"), !bVar3)) &&
                  (((((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)(*piVar1 * 0x1c + 0x1d74 + in_ECX),
                                               "Joystick_IDAxis_0"), !bVar3 &&
                      (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)(*piVar1 * 0x1c + 0x1d74 + in_ECX),
                                               "Joystick_IDAxis_1"), !bVar3)) &&
                     (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(*local_10 * 0x1c + 0x1d74 + in_ECX),
                                              "Joystick_IDAxis_2"), !bVar3)) &&
                    ((bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(*piVar1 * 0x1c + 0x1d74 + in_ECX),
                                              "Joystick_IDAxis_2"), !bVar3 &&
                     (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)(*local_10 * 0x1c + 0x1d74 + in_ECX),
                                              "Joystick_IDAxis_3"), !bVar3)))) &&
                   (bVar3 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)(*piVar1 * 0x1c + 0x1d74 + in_ECX),
                                            "Joystick_IDAxis_3"), !bVar3)))))) {
                bVar3 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(*local_10 * 0x1c + 0x1460 + in_ECX),
                                        (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                         *)(*piVar1 * 0x1c + 0x1460 + in_ECX));
                if ((bVar3) && (*(int *)((*local_10 + 0xbb) * 0x1c + in_ECX) != 0)) {
                  *(undefined1 *)(*local_10 + 0x28e9 + in_ECX) = 1;
                  *(undefined1 *)(*piVar1 + 0x28e9 + in_ECX) = 1;
                }
                else {
                  bVar3 = std::operator==((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                           *)(*local_10 * 0x1c + 0x1460 + in_ECX),
                                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                           *)(*piVar1 * 0x1c + 0xd0 + in_ECX));
                  if ((!bVar3) || (*(int *)((*local_10 + 0xbb) * 0x1c + in_ECX) == 0)) {
                    pcVar2 = (char *)(*local_10 + 0x28e9 + in_ECX);
                    *pcVar2 = *pcVar2 == '\x01';
                    pcVar2 = (char *)(*piVar1 + 0x28e9 + in_ECX);
                    *pcVar2 = *pcVar2 == '\x01';
                    goto LAB_0079967d;
                  }
                  *(undefined1 *)(*local_10 + 0x28e9 + in_ECX) = 1;
                  *(undefined1 *)(*piVar1 + 0x2896 + in_ECX) = 1;
                }
                local_9 = '\x01';
                if (*(int *)(in_ECX + 0x24) == 1) {
                  if (local_14 == 0) {
                    local_6 = '\x01';
                  }
                  else if (local_14 == 1) {
                    local_7 = '\x01';
                  }
                  else {
                    if (local_14 != 2) goto LAB_00799652;
                    local_8 = '\x01';
                  }
                }
                else if ((local_1c < 0x1b) || (local_24 < 0x1b)) {
LAB_00799652:
                  local_5 = '\x01';
                }
              }
            }
LAB_0079967d:
            local_24 = local_24 + 1;
          } while (local_24 < local_18);
          local_1c = local_1c + 1;
        } while (local_1c < local_18);
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_28);
    if ((local_9 != '\0') && (*(int *)(DAT_00d07898 + 0x18) != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      if (local_5 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_60,"Common");
      }
      bVar3 = local_6 == '\0';
      if (!bVar3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_60,"Infantry");
      }
      if (local_7 != '\0') {
        if (bVar3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_60,"Land/Sea");
          bVar3 = false;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_60," and Land/Sea");
        }
      }
      if (local_8 != '\0') {
        if (bVar3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_60,"Air");
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_60," and Air");
        }
      }
      bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_60);
      if (bVar3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"CONTROLS_CONFLICT_DETECTED");
        uVar4 = FUN_0060237b(this,local_44);
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_00773184(*(undefined4 *)(in_ECX + 0x44),uVar4);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x28),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_98);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"CONTROLS_CONFLICT_DETECTED");
        uVar4 = FUN_0060237b(local_98,local_44);
        pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_00773184(*(undefined4 *)(in_ECX + 0x44),uVar4);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 0x28),pbVar5);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (this);
        this = local_98;
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (this);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      return;
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_44,(ushort *)&DAT_00b0b4c4);
  pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)FUN_00773184(*(undefined4 *)(in_ECX + 0x44),local_44);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(in_ECX + 0x28),pbVar5);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (this);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)local_44);
  return;
}


