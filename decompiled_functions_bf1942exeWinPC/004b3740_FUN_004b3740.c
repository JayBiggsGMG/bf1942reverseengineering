// Function: FUN_004b3740
// Address: 004b3740


undefined4 __thiscall
FUN_004b3740(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 in_stack_00000028;
  undefined1 in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined2 in_stack_00000038;
  undefined2 in_stack_0000003c;
  undefined1 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  puVar1 = (undefined4 *)FUN_004a6290();
  uVar4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_008db8d4;
  }
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (0x3e < (int)uVar2) {
    uVar2 = 0x3f;
  }
  if (0 < (int)uVar2) {
    do {
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_2,uVar4);
      *(char *)((int)puVar1 + uVar4 + 0xc) = *pcVar3;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uVar2);
  }
  *(undefined1 *)(uVar4 + 0xc + (int)puVar1) = 0;
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_3);
  if (0x3e < (int)uVar4) {
    uVar4 = 0x3f;
  }
  uVar2 = 0;
  if (0 < (int)uVar4) {
    do {
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_3,uVar2);
      *(char *)((int)puVar1 + uVar2 + 0x4c) = *pcVar3;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)uVar4);
  }
  *(undefined1 *)(uVar2 + 0x4c + (int)puVar1) = 0;
  *(undefined1 *)((int)puVar1 + 0x91) = in_stack_0000002c;
  *(undefined2 *)((int)puVar1 + 0x92) = in_stack_00000030;
  *(undefined1 *)(puVar1 + 0x24) = in_stack_00000028;
  *(undefined2 *)((int)puVar1 + 0x95) = in_stack_00000038;
  *(undefined2 *)((int)puVar1 + 0x97) = in_stack_0000003c;
  *(undefined1 *)(puVar1 + 0x25) = in_stack_00000034;
  puVar1[0x23] = in_stack_00000044;
  *(undefined4 *)((int)puVar1 + 0x9a) = in_stack_00000048;
  *(undefined1 *)((int)puVar1 + 0x99) = in_stack_00000040;
  puVar1[1] = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (puVar1[2] != 0) {
    puVar1[2] = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 **)(param_1 + 0x14) = puVar1;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0x18) + 8) = puVar1;
  }
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  puVar1 = (undefined4 *)FUN_004a6290();
  uVar4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_008db8ec;
  }
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x0000000c);
  if (0x3e < (int)uVar2) {
    uVar2 = 0x3f;
  }
  if (0 < (int)uVar2) {
    do {
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x0000000c,uVar4);
      *(char *)((int)puVar1 + uVar4 + 0xc) = *pcVar3;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uVar2);
  }
  *(undefined1 *)((int)puVar1 + uVar4 + 0xc) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x0000000c);
    return 0;
  }
  puVar1[1] = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (puVar1[2] != 0) {
    puVar1[2] = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 **)(*(int *)(param_1 + 0x18) + 8) = puVar1;
    *(undefined4 **)(param_1 + 0x18) = puVar1;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x0000000c);
    return 1;
  }
  *(undefined4 **)(param_1 + 0x14) = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return 1;
}


