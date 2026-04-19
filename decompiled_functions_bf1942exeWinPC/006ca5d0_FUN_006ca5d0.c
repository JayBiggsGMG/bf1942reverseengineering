// Function: FUN_006ca5d0
// Address: 006ca5d0


undefined4 __thiscall FUN_006ca5d0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *in_stack_00000024;
  byte bStack00000028;
  int local_44;
  int local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  int local_4;
  
  iVar11 = 0;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_3c);
    local_4 = iVar11;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    iVar6 = FUN_006c6610(local_20);
    local_44 = iVar6;
    if (iVar6 == *(int *)(param_1 + 0x2940)) {
LAB_006ca664:
      local_40 = *(int *)(param_1 + 0x2940);
      piVar9 = &local_40;
    }
    else {
      bVar5 = std::operator<(local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)(iVar6 + 0xc));
      if ((bVar5) ||
         ((bVar5 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)(iVar6 + 0xc),local_20), !bVar5 &&
          (local_4 < *(int *)(iVar6 + 0x28))))) goto LAB_006ca664;
      piVar9 = &local_44;
    }
    iVar6 = *piVar9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (iVar6 != *(int *)(param_1 + 0x2940)) {
      if ((iVar11 == 1) || (iVar11 == 0)) {
        FUN_006c1410(*(undefined4 *)(iVar6 + 0x2c),*(undefined1 *)(iVar6 + 0x30));
      }
      FUN_006c9e10(&local_44,iVar6);
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 5);
  puVar8 = *(undefined4 **)(param_1 + 0x294c);
  bVar4 = bStack00000028;
  local_40 = param_1 + 0x2948;
  cVar1 = *(char *)((int)puVar8[1] + 0x35);
  puVar3 = puVar8;
  puVar10 = (undefined4 *)puVar8[1];
  while (cVar1 == '\0') {
    if (((int)puVar10[3] < (int)in_stack_00000024) ||
       (((int)puVar10[3] <= (int)in_stack_00000024 && (*(byte *)(puVar10 + 4) < bStack00000028)))) {
      puVar7 = (undefined4 *)puVar10[2];
      puVar10 = puVar3;
    }
    else {
      puVar7 = (undefined4 *)*puVar10;
    }
    puVar3 = puVar10;
    puVar10 = puVar7;
    cVar1 = *(char *)((int)puVar7 + 0x35);
  }
  _bStack00000028 = puVar3;
  if (((puVar3 == puVar8) || ((int)in_stack_00000024 < (int)puVar3[3])) ||
     (((int)in_stack_00000024 <= (int)puVar3[3] && (bVar4 < *(byte *)(puVar3 + 4))))) {
    in_stack_00000024 = puVar8;
    piVar9 = (int *)&stack0x00000024;
  }
  else {
    piVar9 = (int *)&stack0x00000028;
  }
  iVar11 = *piVar9;
  if (iVar11 != *(int *)(param_1 + 0x294c)) {
    iVar6 = 0;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar11 + 0x14));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,local_3c);
      local_4 = iVar6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      puVar8 = (undefined4 *)FUN_006c6610(local_20);
      _bStack00000028 = puVar8;
      if (puVar8 == *(undefined4 **)(param_1 + 0x2940)) {
LAB_006ca7c5:
        in_stack_00000024 = *(undefined4 **)(param_1 + 0x2940);
        piVar9 = (int *)&stack0x00000024;
      }
      else {
        bVar5 = std::operator<(local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(puVar8 + 3));
        if ((bVar5) ||
           ((bVar5 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(puVar8 + 3),local_20), !bVar5 && (local_4 < (int)puVar8[10])
            ))) goto LAB_006ca7c5;
        piVar9 = (int *)&stack0x00000028;
      }
      iVar2 = *piVar9;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (iVar2 != *(int *)(param_1 + 0x2940)) {
        FUN_006c9e10(&stack0x00000028,iVar2);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 5);
    FUN_006ca0f0(&stack0x00000028,iVar11);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 1;
}


