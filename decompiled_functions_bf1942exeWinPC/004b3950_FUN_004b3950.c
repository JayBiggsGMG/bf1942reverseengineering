// Function: FUN_004b3950
// Address: 004b3950


undefined4 __thiscall FUN_004b3950(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 in_stack_00000020;
  
  puVar1 = (undefined4 *)FUN_004a6290();
  uVar4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  puVar1[2] = 0;
  *puVar1 = &PTR_LAB_008db7cc;
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  if (0x1e < (int)uVar2) {
    uVar2 = 0x1f;
  }
  if (0 < (int)uVar2) {
    do {
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,uVar4);
      *(char *)((int)puVar1 + uVar4 + 0xf) = *pcVar3;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uVar2);
  }
  *(undefined1 *)(uVar4 + 0xf + (int)puVar1) = 0;
  *(undefined1 *)(puVar1 + 3) = in_stack_00000020;
  *(undefined1 *)((int)puVar1 + 0x2f) = 0;
  *(undefined2 *)(puVar1 + 0xd) = 0;
  *(undefined2 *)((int)puVar1 + 0x32) = 0;
  *(undefined1 *)((int)puVar1 + 0xe) = 0;
  *(undefined2 *)(puVar1 + 0xc) = 0;
  *(undefined2 *)((int)puVar1 + 0x36) = 0;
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
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 1;
}


