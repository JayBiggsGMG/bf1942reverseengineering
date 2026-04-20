/*
 * Program: BF1942_r.exe
 * Function: FUN_00799e3d
 * Entry: 00799e3d
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_00799e3d(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1)

{
  int iVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  ushort *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  byte bVar4;
  char *pcVar5;
  bool bVar6;
  int in_stack_00000024;
  undefined4 uVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_bc [12];
  undefined4 uStack_b0;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_90 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_74 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)local_58;
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008,"IDKey_ArrowLeft");
  pcVar5 = "IDKey_ArrowLeft";
  if (iVar1 == 0) {
LAB_00799e65:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar5);
    FUN_0060237b();
LAB_00799e7f:
    this = local_20;
  }
  else {
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_ArrowRight");
    pcVar5 = "IDKey_ArrowRight";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_ArrowUp");
    pcVar5 = "IDKey_ArrowUp";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_ArrowDown");
    pcVar5 = "IDKey_ArrowDown";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_LeftAlt");
    pcVar5 = "IDKey_LeftAlt";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_RightAlt");
    pcVar5 = "IDKey_RightAlt";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_LeftShift");
    pcVar5 = "IDKey_LeftShift";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_RightShift");
    pcVar5 = "IDKey_RightShift";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_LeftCtrl");
    pcVar5 = "IDKey_LeftCtrl";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_RightCtrl");
    pcVar5 = "IDKey_RightCtrl";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F1");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f1"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e24;
LAB_0079b3cc:
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (param_1,puVar3);
      goto LAB_0079b3d5;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F2");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f2"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e2c;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F3");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f3"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e34;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F4");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f4"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e3c;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F5");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f5"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e44;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F6");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f6"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e4c;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F7");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f7"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e54;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F8");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f8"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e5c;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F9");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f9"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e64;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F10");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f10"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e6c;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F11");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f11"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e74;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_F12");
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_f12"), iVar1 == 0)) {
      puVar3 = (ushort *)&DAT_00b90e7c;
      goto LAB_0079b3cc;
    }
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Tab");
    pcVar5 = "IDKey_Tab";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_PageUp");
    pcVar5 = "IDKey_PageUp";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_PageDown");
    pcVar5 = "IDKey_PageDown";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Insert");
    pcVar5 = "IDKey_Insert";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Delete");
    pcVar5 = "IDKey_Delete";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Home");
    pcVar5 = "IDKey_Home";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_End");
    pcVar5 = "IDKey_End";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad0");
    pcVar5 = "IDKey_Numpad0";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad1");
    pcVar5 = "IDKey_Numpad1";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad2");
    pcVar5 = "IDKey_Numpad2";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad3");
    pcVar5 = "IDKey_Numpad3";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad4");
    pcVar5 = "IDKey_Numpad4";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad5");
    pcVar5 = "IDKey_Numpad5";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad6");
    pcVar5 = "IDKey_Numpad6";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad7");
    pcVar5 = "IDKey_Numpad7";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad8");
    pcVar5 = "IDKey_Numpad8";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numpad9");
    pcVar5 = "IDKey_Numpad9";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Multiply");
    pcVar5 = "IDKey_Multiply";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Add");
    pcVar5 = "IDKey_Add";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Subtract");
    pcVar5 = "IDKey_Subtract";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Divide");
    pcVar5 = "IDKey_Divide";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_NumpadComma");
    pcVar5 = "IDKey_NumpadComma";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_NumpadEnter");
    pcVar5 = "IDKey_NumpadEnter";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Enter");
    pcVar5 = "IDKey_Enter";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Space");
    pcVar5 = "IDKey_Space";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Pause");
    pcVar5 = "IDKey_Pause";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Backspace");
    pcVar5 = "IDKey_Backspace";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_PrintScreen");
    pcVar5 = "IDKey_PrintScreen";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Comma");
    pcVar5 = "IDKey_Comma";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Period");
    pcVar5 = "IDKey_Period";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Slash");
    pcVar5 = "IDKey_Slash";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Backslash");
    pcVar5 = "IDKey_Backslash";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Equals");
    pcVar5 = "IDKey_Equals";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_LeftBracket");
    pcVar5 = "IDKey_LeftBracket";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_RightBracket");
    pcVar5 = "IDKey_RightBracket";
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Semicolon");
    pcVar5 = "IDKey_Semicolon";
    if ((iVar1 == 0) ||
       (iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDKey_Equals"), pcVar5 = "IDKey_Equals", iVar1 == 0))
    goto LAB_00799e65;
    pcVar5 = "IDKey_Minus";
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Minus");
    if (iVar1 == 0) goto LAB_00799e65;
    pcVar5 = "IDKey_Apostrophe";
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Apostrophe");
    if (iVar1 == 0) goto LAB_00799e65;
    pcVar5 = "IDKey_Decimal";
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Decimal");
    if (iVar1 == 0) goto LAB_00799e65;
    pcVar5 = "IDKey_OEM_102";
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_OEM_102");
    if (iVar1 == 0) goto LAB_00799e65;
    pcVar5 = "IDKey_Capital";
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Capital");
    if (iVar1 == 0) goto LAB_00799e65;
    pcVar5 = "IDKey_Numlock";
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_Numlock");
    if (iVar1 == 0) goto LAB_00799e65;
    pcVar5 = "IDKey_ScrollLock";
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDKey_ScrollLock");
    if (iVar1 == 0) goto LAB_00799e65;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000008,"IDButton_0");
    if (iVar1 != 0) {
      iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008,"IDButton_1");
      if (iVar1 == 0) {
        if (in_stack_00000024 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"Mouse_IDButton_1");
          bVar4 = 0x30;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"Joystick_IDButton_1");
          bVar4 = 0xc0;
        }
        pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_0060237b();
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
                    (local_74);
        }
        if ((bVar4 & 0x40) != 0) {
          bVar4 = bVar4 & 0xbf;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        }
        if ((bVar4 & 0x20) != 0) {
          bVar4 = bVar4 & 0xdf;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)this);
        }
        bVar6 = (bVar4 & 0x10) == 0;
LAB_0079a959:
        if (bVar6) goto LAB_0079b3d5;
      }
      else {
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_2");
        if (iVar1 == 0) {
          bVar6 = in_stack_00000024 != 0;
          if (bVar6) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"Joystick_IDButton_2");
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"Mouse_IDButton_2");
          }
          pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (param_1,pbVar2);
          if (bVar6) {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_74);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          }
          else {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)this);
          }
          goto LAB_0079a959;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_3");
        if (iVar1 == 0) {
          bVar6 = in_stack_00000024 != 0;
          if (bVar6) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"Joystick_IDButton_3");
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"Mouse_IDButton_3");
          }
          pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (param_1,pbVar2);
          if (bVar6) {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_74);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          }
          else {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)this);
          }
          goto LAB_0079a959;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_4");
        if (iVar1 == 0) {
          bVar6 = in_stack_00000024 != 0;
          if (bVar6) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"Joystick_IDButton_4");
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"Mouse_IDButton_4");
          }
          pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (param_1,pbVar2);
          if (bVar6) {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_74);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          }
          else {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)this);
          }
          goto LAB_0079a959;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_5");
        if (iVar1 == 0) {
          bVar6 = in_stack_00000024 != 0;
          if (bVar6) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"Joystick_IDButton_5");
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_20,"Mouse_IDButton_5");
          }
          pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (param_1,pbVar2);
          if (bVar6) {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_74);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          }
          else {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)this);
          }
          goto LAB_0079a959;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_6");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_6";
LAB_0079ac28:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,pcVar5);
          FUN_0060237b();
          goto LAB_0079a5dd;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_7");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_7";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_8");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_8";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_9");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_9";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_10");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_10";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_11");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_11";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_12");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_12";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_13");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_13";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_14");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_14";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_15");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_15";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_16");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_16";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_17");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_17";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_18");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_18";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_19");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_19";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_20");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_20";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_21");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_21";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_22");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_22";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_23");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_23";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_24");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_24";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_25");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_25";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_26");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_26";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_27");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_27";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_28");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_28";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_29");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_29";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_30");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_30";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDButton_31");
        if (iVar1 == 0) {
          pcVar5 = "Joystick_IDButton_31";
          goto LAB_0079ac28;
        }
        iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008,"IDAxis_0");
        if (iVar1 != 0) {
          iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"IDAxis_1");
          if (iVar1 == 0) {
            if (in_stack_00000024 != 0) {
              if (in_stack_00000024 != 1) {
                if (in_stack_00000024 == 2) {
                  pcVar5 = "Joystick_IDAxis_1";
                  goto LAB_0079acf5;
                }
                goto LAB_0079ae33;
              }
              pcVar5 = "Joystick_IDAxis_1";
LAB_0079adaa:
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,pcVar5);
LAB_0079adb8:
              uStack_b0 = 0x79adca;
              puVar3 = (ushort *)FUN_0060237b();
              uStack_b0 = 0x79add3;
              std::operator+(param_1,puVar3);
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        (local_74);
              goto LAB_0079a5dd;
            }
            pcVar5 = "Mouse_IDAxis_1";
            goto LAB_00799e65;
          }
          iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"IDAxis_2");
          if (iVar1 == 0) {
            if (in_stack_00000024 != 0) {
              if (in_stack_00000024 != 1) {
                if (in_stack_00000024 == 2) {
                  pcVar5 = "Joystick_IDAxis_2";
                  goto LAB_0079acf5;
                }
                goto LAB_0079ae33;
              }
              pcVar5 = "Joystick_IDAxis_2";
              goto LAB_0079adaa;
            }
            pcVar5 = "Mouse_IDAxis_2";
            goto LAB_00799e65;
          }
          iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"IDAxis_3");
          if (iVar1 == 0) {
            if (in_stack_00000024 == 1) {
              pcVar5 = "Joystick_IDAxis_3";
              goto LAB_0079adaa;
            }
            if (in_stack_00000024 != 2) {
LAB_0079ae33:
              iVar1 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000008,"IDKey_0");
              if (iVar1 == 0) {
                puVar3 = (ushort *)&DAT_00b90f10;
              }
              else {
                iVar1 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0x00000008,"IDKey_1");
                if (iVar1 == 0) {
                  puVar3 = (ushort *)&DAT_00b90f0c;
                }
                else {
                  iVar1 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0x00000008,"IDKey_2");
                  if (iVar1 == 0) {
                    puVar3 = (ushort *)&DAT_00b90f08;
                  }
                  else {
                    iVar1 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&stack0x00000008,"IDKey_3");
                    if (iVar1 == 0) {
                      puVar3 = (ushort *)&DAT_00b90f04;
                    }
                    else {
                      iVar1 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)&stack0x00000008,"IDKey_4");
                      if (iVar1 == 0) {
                        puVar3 = (ushort *)&DAT_00b90f00;
                      }
                      else {
                        iVar1 = std::
                                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)&stack0x00000008,"IDKey_5");
                        if (iVar1 == 0) {
                          puVar3 = (ushort *)&DAT_00b90efc;
                        }
                        else {
                          iVar1 = std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)&stack0x00000008,"IDKey_6");
                          if (iVar1 == 0) {
                            puVar3 = (ushort *)&DAT_00b90ef8;
                          }
                          else {
                            iVar1 = std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                               *)&stack0x00000008,"IDKey_7");
                            if (iVar1 == 0) {
                              puVar3 = (ushort *)&DAT_00b90ef4;
                            }
                            else {
                              iVar1 = std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                 *)&stack0x00000008,"IDKey_8");
                              if (iVar1 == 0) {
                                puVar3 = (ushort *)&DAT_00b90ef0;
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
                                              (abStack_bc,(ushort *)&DAT_00b90ee8);
                                    uVar7 = 0x1e;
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
                                                (abStack_bc,(ushort *)&DAT_00b90ee4);
                                      uVar7 = 0x30;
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
                                                  (abStack_bc,(ushort *)&DAT_00b90ee0);
                                        uVar7 = 0x2e;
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
                                                    (abStack_bc,(ushort *)&DAT_00b90edc);
                                          uVar7 = 0x20;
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
                                                      (abStack_bc,(ushort *)&DAT_00b90ed8);
                                            uVar7 = 0x12;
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
                                                        (abStack_bc,(ushort *)&DAT_00b90ed4);
                                              uVar7 = 0x21;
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
                                                          (abStack_bc,(ushort *)&DAT_00b90ed0);
                                                uVar7 = 0x22;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ecc);
                                                  uVar7 = 0x23;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ec8);
                                                  uVar7 = 0x17;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ec4);
                                                  uVar7 = 0x24;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ec0);
                                                  uVar7 = 0x25;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ebc);
                                                  uVar7 = 0x26;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90eb8);
                                                  uVar7 = 0x32;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90eb4);
                                                  uVar7 = 0x31;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90eb0);
                                                  uVar7 = 0x18;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90eac);
                                                  uVar7 = 0x19;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ea8);
                                                  uVar7 = 0x10;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ea4);
                                                  uVar7 = 0x13;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90ea0);
                                                  uVar7 = 0x1f;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90e9c);
                                                  uVar7 = 0x14;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90e98);
                                                  uVar7 = 0x16;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90e94);
                                                  uVar7 = 0x2f;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90e90);
                                                  uVar7 = 0x11;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90e8c);
                                                  uVar7 = 0x2d;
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
                                                            (abStack_bc,(ushort *)&DAT_00b90e88);
                                                  uVar7 = 0x15;
                                                  }
                                                  else {
                                                    iVar1 = std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::compare((
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&stack0x00000008,"IDKey_Z");
                                                  if (iVar1 != 0) {
                                                    puVar3 = (ushort *)&DAT_00b0b4c4;
                                                    goto LAB_0079b3cc;
                                                  }
                                                  std::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                  ::
                                                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                                            (abStack_bc,(ushort *)&DAT_00b90e84);
                                                  uVar7 = 0x2c;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  FUN_00799d78(param_1,uVar7);
                                  goto LAB_0079b3d5;
                                }
                                puVar3 = (ushort *)&DAT_00b90eec;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0079b3cc;
            }
            pcVar5 = "Joystick_IDAxis_3";
LAB_0079acf5:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (this,pcVar5);
            uStack_b0 = 0x79ad15;
            puVar3 = (ushort *)FUN_0060237b();
            uStack_b0 = 0x79ad1e;
            std::operator+(param_1,puVar3);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_90);
          }
          else {
            pcVar5 = "MWheelUp";
            iVar1 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"MWheelUp");
            if (iVar1 != 0) {
              pcVar5 = "MWheelDown";
              iVar1 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000008,"MWheelDown");
              if (iVar1 != 0) goto LAB_0079ae33;
            }
LAB_0079ae0b:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (this,pcVar5);
            FUN_0060237b();
          }
          goto LAB_0079ae28;
        }
        if (in_stack_00000024 == 0) {
          pcVar5 = "Mouse_IDAxis_0";
          goto LAB_0079ae0b;
        }
        if (in_stack_00000024 != 1) {
          if (in_stack_00000024 != 2) goto LAB_0079ae33;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"Joystick_IDAxis_0");
          goto LAB_0079adb8;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Joystick_IDAxis_0");
        uStack_b0 = 0x79aca8;
        puVar3 = (ushort *)FUN_0060237b();
        uStack_b0 = 0x79acb1;
        std::operator+(param_1,puVar3);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_90);
      }
      goto LAB_00799e7f;
    }
    bVar6 = in_stack_00000024 != 0;
    if (bVar6) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Joystick_IDButton_0");
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Mouse_IDButton_0");
    }
    pbVar2 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)FUN_0060237b();
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (param_1,pbVar2);
    if (bVar6) {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)this);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      goto LAB_0079b3d5;
    }
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_74);
LAB_0079a5dd:
    this = local_3c;
  }
LAB_0079ae28:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
LAB_0079b3d5:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


