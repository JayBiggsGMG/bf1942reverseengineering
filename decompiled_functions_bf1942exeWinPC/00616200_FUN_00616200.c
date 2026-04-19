// Function: FUN_00616200
// Address: 00616200


void __thiscall FUN_00616200(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *_Str1;
  int *piVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  size_t _MaxCount;
  undefined4 uVar9;
  int local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  bVar3 = std::operator==(in_stack_00000020,local_38);
  if (bVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x430);
  if (iVar1 == 0) {
LAB_00616258:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 + 0x130));
  cVar4 = FUN_00612490(local_38);
  if ((cVar4 == '\0') || (iVar5 = FUN_00613870(&stack0x00000004,0), iVar5 != -1)) goto LAB_00616258;
  FUN_00616080(&stack0x00000004);
  FUN_00615ab0(iVar1);
  iVar5 = *(int *)(*(int *)(param_1 + 0x430) + 0x120);
  if (iVar5 != *(int *)(*(int *)(param_1 + 0x430) + 0x124)) {
    do {
      FUN_00612490(local_38);
      iVar5 = iVar5 + 0x38;
    } while (iVar5 != *(int *)(*(int *)(param_1 + 0x430) + 0x124));
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x430) + 0x110);
  if (iVar5 != *(int *)(*(int *)(param_1 + 0x430) + 0x114)) {
    do {
      FUN_00612490(local_38);
      iVar5 = iVar5 + 0x20;
    } while (iVar5 != *(int *)(*(int *)(param_1 + 0x430) + 0x114));
  }
  FUN_00612490(local_38);
  FUN_00612490(local_38);
  iVar5 = 0;
  do {
    FUN_00612490(local_38);
    iVar5 = iVar5 + 0x1c;
  } while (iVar5 < 0x38);
  for (uVar8 = 0;
      ((*(int *)(iVar1 + 0x150) != 0 &&
       (uVar8 < (uint)((*(int *)(iVar1 + 0x154) - *(int *)(iVar1 + 0x150)) / 0xc))) &&
      ((int)uVar8 < 2)); uVar8 = uVar8 + 1) {
    local_40 = 0x3f800000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if ((*(int *)(iVar1 + 0x150) == 0) ||
       ((*(int *)(iVar1 + 0x154) - *(int *)(iVar1 + 0x150)) / 0xc != 1)) {
LAB_0061645f:
      if (uVar8 == 0) {
        local_40 = in_stack_00000028;
      }
      else if (uVar8 == 1) {
        local_40 = in_stack_00000030;
      }
      pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (uVar8 * 0xc + *(int *)(iVar1 + 0x150));
      if (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_1c,pbVar2);
      }
      uVar9 = in_stack_0000002c;
      if (uVar8 == 0) {
        uVar9 = in_stack_00000024;
      }
    }
    else {
      _MaxCount = 3;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
      iVar5 = _strnicmp("ub_",pcVar6,_MaxCount);
      if (iVar5 == 0) goto LAB_0061645f;
      pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (uVar8 * 0xc + *(int *)(iVar1 + 0x150));
      local_40 = in_stack_00000030;
      uVar9 = in_stack_0000002c;
      if (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_1c,pbVar2);
        uVar9 = in_stack_0000002c;
      }
    }
    FUN_00612490(uVar9);
    FUN_00615de0(local_1c,local_40,*(undefined1 *)(uVar8 * 0xc + 8 + *(int *)(iVar1 + 0x150)));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x430) + 0x150);
  if (((iVar5 != 0) &&
      (in_stack_00000020 =
            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            ((*(int *)(*(int *)(param_1 + 0x430) + 0x154) - iVar5) / 0xc),
      in_stack_00000020 !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)) ||
     ((*(int *)(iVar1 + 0x150) == 0 ||
      (in_stack_00000020 =
            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            ((*(int *)(iVar1 + 0x154) - *(int *)(iVar1 + 0x150)) / 0xc),
      in_stack_00000020 ==
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0))))
  goto LAB_006165f2;
  in_stack_00000020 =
       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
       FUN_00574120(&stack0x00000004);
  if (in_stack_00000020 ==
      *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (param_1 + 0x428)) {
LAB_00616591:
    in_stack_00000030 = *(int *)(param_1 + 0x428);
    piVar7 = &stack0x00000030;
  }
  else {
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(in_stack_00000020 + 0xc);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004);
    iVar5 = _stricmp(_Str1,pcVar6);
    if (iVar5 < 0) goto LAB_00616591;
    piVar7 = (int *)&stack0x00000020;
  }
  if (*piVar7 != *(int *)(param_1 + 0x428)) {
    FUN_00469f80(&stack0x00000020,*piVar7);
  }
  iVar5 = *(int *)(param_1 + 0x430);
  if (iVar5 != 0) {
    FUN_00615480();
    FUN_0045bb60(iVar5);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  }
  FUN_00723ee0(iVar5 + -1,0);
LAB_006165f2:
  *(int *)(param_1 + 0x430) = iVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


