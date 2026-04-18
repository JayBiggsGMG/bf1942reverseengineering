// Function: FUN_004b3620
// Address: 004b3620


undefined4 __thiscall
FUN_004b3620(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_3);
  if (0x3f < uVar1) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_004a6290();
  uVar1 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_LAB_008db91c;
  }
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (7 < (int)uVar3) {
    uVar3 = 8;
  }
  if (0 < (int)uVar3) {
    do {
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_2,uVar1);
      *(char *)((int)puVar2 + uVar1 + 0xc) = *pcVar4;
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < (int)uVar3);
  }
  *(undefined1 *)(uVar1 + 0xc + (int)puVar2) = 0;
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_3);
  if (0x3e < (int)uVar1) {
    uVar1 = 0x3f;
  }
  uVar3 = 0;
  if (0 < (int)uVar1) {
    do {
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_3,uVar3);
      *(char *)((int)puVar2 + uVar3 + 0x14) = *pcVar4;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)uVar1);
  }
  *(undefined1 *)(uVar3 + 0x14 + (int)puVar2) = 0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = *(undefined4 *)(param_1 + 0x7c);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    if (puVar2[2] != 0) {
      puVar2[2] = 0;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined4 **)(*(int *)(param_1 + 0x18) + 8) = puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      return 1;
    }
    *(undefined4 **)(param_1 + 0x14) = puVar2;
    *(undefined4 **)(param_1 + 0x18) = puVar2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return 1;
  }
  return 0;
}


