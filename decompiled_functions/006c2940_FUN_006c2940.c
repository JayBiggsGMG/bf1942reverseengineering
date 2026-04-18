// Function: FUN_006c2940
// Address: 006c2940


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_006c2940(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  ushort *puVar3;
  byte bVar4;
  bool bVar5;
  int in_stack_00000024;
  undefined4 uVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_b8 [12];
  undefined4 uStack_ac;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_58 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_3c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008,"IDKey_ArrowLeft");
  if (iVar1 == 0) {
    pcVar7 = "IDKey_ArrowLeft";
LAB_006c2971:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,pcVar7);
  }
  else {
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_ArrowRight");
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_90,"IDKey_ArrowRight");
    }
    else {
      iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008,"IDKey_ArrowUp");
      if (iVar1 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_90,"IDKey_ArrowUp");
      }
      else {
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_ArrowDown");
        if (iVar1 == 0) {
          pcVar7 = "IDKey_ArrowDown";
          goto LAB_006c2971;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_LeftAlt");
        if (iVar1 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_90,"IDKey_LeftAlt");
        }
        else {
          iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"IDKey_RightAlt");
          if (iVar1 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_90,"IDKey_RightAlt");
          }
          else {
            iVar1 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"IDKey_LeftShift");
            if (iVar1 == 0) {
              pcVar7 = "IDKey_LeftShift";
              goto LAB_006c2971;
            }
            iVar1 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"IDKey_RightShift");
            if (iVar1 == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_90,"IDKey_RightShift");
            }
            else {
              iVar1 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000008,"IDKey_LeftCtrl");
              if (iVar1 != 0) {
                iVar1 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0x00000008,"IDKey_RightCtrl");
                if (iVar1 == 0) {
                  pcVar7 = "IDKey_RightCtrl";
                  goto LAB_006c2971;
                }
                iVar1 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0x00000008,"IDKey_F1");
                if ((iVar1 == 0) ||
                   (iVar1 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&stack0x00000008,"IDKey_f1"), iVar1 == 0)) {
                  puVar3 = (ushort *)&DAT_00922154;
                }
                else {
                  iVar1 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0x00000008,"IDKey_F2");
                  if ((iVar1 == 0) ||
                     (iVar1 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)&stack0x00000008,"IDKey_f2"), iVar1 == 0)) {
                    puVar3 = (ushort *)&DAT_0092215c;
                  }
                  else {
                    iVar1 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&stack0x00000008,"IDKey_F3");
                    if ((iVar1 == 0) ||
                       (iVar1 = std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)&stack0x00000008,"IDKey_f3"), iVar1 == 0)) {
                      puVar3 = (ushort *)&DAT_00922164;
                    }
                    else {
                      iVar1 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)&stack0x00000008,"IDKey_F4");
                      if ((iVar1 == 0) ||
                         (iVar1 = std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)&stack0x00000008,"IDKey_f4"), iVar1 == 0)) {
                        puVar3 = (ushort *)&DAT_0092216c;
                      }
                      else {
                        iVar1 = std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)&stack0x00000008,"IDKey_F5");
                        if ((iVar1 == 0) ||
                           (iVar1 = std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)&stack0x00000008,"IDKey_f5"), iVar1 == 0)) {
                          puVar3 = (ushort *)&DAT_00922174;
                        }
                        else {
                          iVar1 = std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)&stack0x00000008,"IDKey_F6");
                          if ((iVar1 == 0) ||
                             (iVar1 = std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)&stack0x00000008,"IDKey_f6"), iVar1 == 0)) {
                            puVar3 = (ushort *)&DAT_0092217c;
                          }
                          else {
                            iVar1 = std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)&stack0x00000008,"IDKey_F7");
                            if ((iVar1 == 0) ||
                               (iVar1 = std::
                                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_f7"), iVar1 == 0)) {
                              puVar3 = (ushort *)&DAT_00922184;
                            }
                            else {
                              iVar1 = std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)&stack0x00000008,"IDKey_F8");
                              if ((iVar1 == 0) ||
                                 (iVar1 = std::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_f8"), iVar1 == 0)) {
                                puVar3 = (ushort *)&DAT_0092218c;
                              }
                              else {
                                iVar1 = std::
                                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_F9");
                                if ((iVar1 == 0) ||
                                   (iVar1 = std::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_f9"), iVar1 == 0)) {
                                  puVar3 = (ushort *)&DAT_00922194;
                                }
                                else {
                                  iVar1 = std::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_F10");
                                  if ((iVar1 == 0) ||
                                     (iVar1 = std::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_f10"), iVar1 == 0)) {
                                    puVar3 = (ushort *)&DAT_0092219c;
                                  }
                                  else {
                                    iVar1 = std::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_F11");
                                    if ((iVar1 == 0) ||
                                       (iVar1 = std::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_f11"), iVar1 == 0)) {
                                      puVar3 = (ushort *)&DAT_009221a4;
                                    }
                                    else {
                                      iVar1 = std::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_F12");
                                      if ((iVar1 != 0) &&
                                         (iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_f12"), iVar1 != 0)) {
                                        iVar1 = std::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Tab");
                                        if (iVar1 == 0) {
                                          std::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                    (local_90,"IDKey_Tab");
                                        }
                                        else {
                                          iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_PageUp");
                                          if (iVar1 == 0) {
                                            std::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            ::
                                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                      (local_90,"IDKey_PageUp");
                                          }
                                          else {
                                            iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_PageDown");
                                            if (iVar1 == 0) {
                                              pcVar7 = "IDKey_PageDown";
                                              goto LAB_006c2971;
                                            }
                                            iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Insert");
                                            if (iVar1 == 0) {
                                              std::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                        (local_90,"IDKey_Insert");
                                            }
                                            else {
                                              iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Delete");
                                              if (iVar1 == 0) {
                                                std::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                ::
                                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                          (local_90,"IDKey_Delete");
                                              }
                                              else {
                                                iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Home");
                                                if (iVar1 == 0) {
                                                  pcVar7 = "IDKey_Home";
                                                  goto LAB_006c2971;
                                                }
                                                iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_End");
                                                if (iVar1 == 0) {
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_End");
                                                }
                                                else {
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad0");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numpad0");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad1");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Numpad1";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad2");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numpad2");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad3");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numpad3");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad4");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Numpad4";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad5");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numpad5");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad6");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numpad6");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad7");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Numpad7";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad8");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numpad8");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numpad9");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numpad9");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Multiply");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Multiply";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Add");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Add");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Subtract");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Subtract");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Divide");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Divide";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_NumpadComma");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_NumpadComma");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_NumpadEnter");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_NumpadEnter");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Enter");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Enter";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Space");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Space");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Pause");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Pause");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Backspace");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Backspace";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_PrintScreen");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_PrintScreen");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Comma");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Comma");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Period");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Period";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Slash");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Slash");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Backslash");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Backslash");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Equals");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Equals";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_LeftBracket");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_LeftBracket");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_RightBracket");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_RightBracket");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Semicolon");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Semicolon";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Equals");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Equals");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Minus");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Minus");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Apostrophe");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Apostrophe";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Decimal");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Decimal");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_OEM_102");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_OEM_102");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Capital");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "IDKey_Capital";
                                                    goto LAB_006c2971;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Numlock");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_Numlock");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_ScrollLock");
                                                  if (iVar1 != 0) {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_0");
                                                  if (iVar1 == 0) {
                                                    bVar5 = in_stack_00000024 != 0;
                                                    if (bVar5) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Joystick_IDButton_0");
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Mouse_IDButton_0");
                                                  }
                                                  pbVar2 = (
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)FUN_005815b0();
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (param_1,pbVar2);
                                                  if (bVar5) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_58);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90);
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  }
                                                  goto LAB_006c47b1;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_1");
                                                  if (iVar1 == 0) {
                                                    if (in_stack_00000024 == 0) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Mouse_IDButton_1");
                                                  bVar4 = 0x30;
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_1");
                                                  bVar4 = 0xc0;
                                                  }
                                                  pbVar2 = (
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)FUN_005815b0();
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (param_1,pbVar2);
                                                  if ((char)bVar4 < '\0') {
                                                    bVar4 = bVar4 & 0x7f;
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_3c);
                                                  }
                                                  if ((bVar4 & 0x40) != 0) {
                                                    bVar4 = bVar4 & 0xbf;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  }
                                                  if ((bVar4 & 0x20) != 0) {
                                                    bVar4 = bVar4 & 0xdf;
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_58);
                                                  }
                                                  if ((bVar4 & 0x10) != 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90);
                                                  }
                                                  goto LAB_006c47b1;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_2");
                                                  if (iVar1 == 0) {
                                                    bVar5 = in_stack_00000024 != 0;
                                                    if (bVar5) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_2");
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Mouse_IDButton_2");
                                                  }
                                                  pbVar2 = (
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)FUN_005815b0();
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (param_1,pbVar2);
                                                  if (bVar5) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_58);
                                                  }
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_3");
                                                  if (iVar1 == 0) {
                                                    bVar5 = in_stack_00000024 != 0;
                                                    if (bVar5) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_3");
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Mouse_IDButton_3");
                                                  }
                                                  pbVar2 = (
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)FUN_005815b0();
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (param_1,pbVar2);
                                                  if (bVar5) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_58);
                                                  }
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_4");
                                                  if (iVar1 == 0) {
                                                    bVar5 = in_stack_00000024 != 0;
                                                    if (bVar5) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_4");
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Mouse_IDButton_4");
                                                  }
                                                  pbVar2 = (
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)FUN_005815b0();
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (param_1,pbVar2);
                                                  if (bVar5) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_58);
                                                  }
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_5");
                                                  if (iVar1 != 0) {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_6");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_6";
LAB_006c39e0:
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,pcVar7);
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_7");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_7");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_8");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_8");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_9");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_9";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_10");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_10");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_11");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_11");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_12");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_12";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_13");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_13");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_14");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_14");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_15");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_15";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_16");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_16");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_17");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_17");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_18");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_18";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_19");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_19");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_20");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_20");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_21");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_21";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_22");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_22");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_23");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_23");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_24");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_24";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_25");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_25");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_26");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_26");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_27");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_27";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_28");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_28");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_29");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_29");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_30");
                                                  if (iVar1 == 0) {
                                                    pcVar7 = "Joystick_IDButton_30";
                                                    goto LAB_006c39e0;
                                                  }
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDButton_31");
                                                  if (iVar1 != 0) {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDAxis_0");
                                                  if (iVar1 == 0) {
                                                    if (in_stack_00000024 == 0) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58,"Mouse_IDAxis_0");
                                                  goto LAB_006c413a;
                                                  }
                                                  if (in_stack_00000024 == 1) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Joystick_IDAxis_0");
                                                  uStack_ac = 0x6c3eab;
                                                  puVar3 = (ushort *)FUN_005815b0();
                                                  uStack_ac = 0x6c3eb9;
                                                  std::operator+(param_1,puVar3);
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_20);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90);
                                                  goto LAB_006c47b1;
                                                  }
                                                  if (in_stack_00000024 == 2) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDAxis_0");
                                                  goto LAB_006c40b0;
                                                  }
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDAxis_1");
                                                  if (iVar1 == 0) {
                                                    if (in_stack_00000024 == 0) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Mouse_IDAxis_1");
                                                  goto LAB_006c2980;
                                                  }
                                                  if (in_stack_00000024 == 1) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDAxis_1");
                                                  goto LAB_006c40b0;
                                                  }
                                                  if (in_stack_00000024 == 2) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58,"Joystick_IDAxis_1");
                                                  goto LAB_006c3f43;
                                                  }
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDAxis_2");
                                                  if (iVar1 == 0) {
                                                    if (in_stack_00000024 == 0) {
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Mouse_IDAxis_2");
                                                  goto LAB_006c2980;
                                                  }
                                                  if (in_stack_00000024 == 1) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDAxis_2");
                                                  goto LAB_006c40b0;
                                                  }
                                                  if (in_stack_00000024 == 2) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58,"Joystick_IDAxis_2");
                                                  goto LAB_006c3f43;
                                                  }
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDAxis_3");
                                                  if (iVar1 != 0) {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"MWheelUp");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58,"MWheelUp");
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"MWheelDown");
                                                  if (iVar1 != 0) goto LAB_006c415b;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58,"MWheelDown");
                                                  }
LAB_006c413a:
                                                  FUN_005815b0();
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58);
                                                  goto LAB_006c47b1;
                                                  }
                                                  if (in_stack_00000024 == 1) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDAxis_3");
LAB_006c40b0:
                                                  uStack_ac = 0x6c40ba;
                                                  puVar3 = (ushort *)FUN_005815b0();
                                                  uStack_ac = 0x6c40c8;
                                                  std::operator+(param_1,puVar3);
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  goto LAB_006c47b1;
                                                  }
                                                  if (in_stack_00000024 == 2) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58,"Joystick_IDAxis_3");
LAB_006c3f43:
                                                  uStack_ac = 0x6c3f4d;
                                                  puVar3 = (ushort *)FUN_005815b0();
                                                  uStack_ac = 0x6c3f5b;
                                                  std::operator+(param_1,puVar3);
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_20);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)local_58);
                                                  goto LAB_006c47b1;
                                                  }
                                                  }
                                                  }
                                                  }
LAB_006c415b:
                                                  iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_0");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_00922240;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_1");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_0092223c;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_2");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_00922238;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_3");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_00922234;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_4");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_00922230;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_5");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_0092222c;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_6");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_00922228;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_7");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_00922224;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_8");
                                                  if (iVar1 == 0) {
                                                    puVar3 = (ushort *)&DAT_00922220;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_9");
                                                  if (iVar1 != 0) {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_A");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_00922218);
                                                  uVar6 = 0x1e;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_B");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_00922214);
                                                  uVar6 = 0x30;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_C");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_00922210);
                                                  uVar6 = 0x2e;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_D");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_0092220c);
                                                  uVar6 = 0x20;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_E");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_00922208);
                                                  uVar6 = 0x12;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_F");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_00922204);
                                                  uVar6 = 0x21;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_G");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_00922200);
                                                  uVar6 = 0x22;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_H");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221fc);
                                                  uVar6 = 0x23;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_I");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221f8);
                                                  uVar6 = 0x17;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_J");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221f4);
                                                  uVar6 = 0x24;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_K");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221f0);
                                                  uVar6 = 0x25;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_L");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221ec);
                                                  uVar6 = 0x26;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_M");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221e8);
                                                  uVar6 = 0x32;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_N");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221e4);
                                                  uVar6 = 0x31;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_O");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221e0);
                                                  uVar6 = 0x18;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_P");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221dc);
                                                  uVar6 = 0x19;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Q");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221d8);
                                                  uVar6 = 0x10;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_R");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221d4);
                                                  uVar6 = 0x13;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_S");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221d0);
                                                  uVar6 = 0x1f;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_T");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221cc);
                                                  uVar6 = 0x14;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_U");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221c8);
                                                  uVar6 = 0x16;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_V");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221c4);
                                                  uVar6 = 0x2f;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_W");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221c0);
                                                  uVar6 = 0x11;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_X");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221bc);
                                                  uVar6 = 0x2d;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Y");
                                                  if (iVar1 == 0) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221b8);
                                                  uVar6 = 0x15;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Z");
                                                  if (iVar1 != 0) {
                                                    puVar3 = (ushort *)&DAT_008d5710;
                                                    goto LAB_006c47a2;
                                                  }
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_b8,(ushort *)&DAT_009221b4);
                                                  uVar6 = 0x2c;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  FUN_006c2820(param_1,uVar6);
                                                  goto LAB_006c472e;
                                                  }
                                                  puVar3 = (ushort *)&DAT_0092221c;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_006c47a2;
                                                  }
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_31");
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  FUN_005815b0();
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  goto LAB_006c47b1;
                                                  }
                                                  bVar5 = in_stack_00000024 != 0;
                                                  if (bVar5) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74,"Joystick_IDButton_5");
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"Mouse_IDButton_5");
                                                  }
                                                  pbVar2 = (
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  *)FUN_005815b0();
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (param_1,pbVar2);
                                                  if (bVar5) {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_74);
                                                  }
                                                  else {
                                                    std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (local_58);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  if (!bVar5) {
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008);
                                                  return param_1;
                                                  }
LAB_006c472e:
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            ((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008);
                                                  return param_1;
                                                  }
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_90,"IDKey_ScrollLock");
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LAB_006c2980;
                                      }
                                      puVar3 = (ushort *)&DAT_009221ac;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_006c47a2:
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          (param_1,puVar3);
                goto LAB_006c47b1;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_90,"IDKey_LeftCtrl");
            }
          }
        }
      }
    }
  }
LAB_006c2980:
  FUN_005815b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
LAB_006c47b1:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


