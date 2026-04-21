// Function: FUN_004b363a
// Address: 004b363a


undefined4
FUN_004b363a(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_004a6290();
  uVar4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_008db91c;
  }
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (7 < (int)uVar2) {
    uVar2 = 8;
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
      *(char *)((int)puVar1 + uVar2 + 0x14) = *pcVar3;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)uVar4);
  }
  *(undefined1 *)(uVar2 + 0x14 + (int)puVar1) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = *(undefined4 *)(unaff_retaddr + 0x7c);
    *(int *)(unaff_retaddr + 0x7c) = *(int *)(unaff_retaddr + 0x7c) + 1;
    if (puVar1[2] != 0) {
      puVar1[2] = 0;
    }
    if (*(int *)(unaff_retaddr + 0x14) != 0) {
      *(undefined4 **)(*(int *)(unaff_retaddr + 0x18) + 8) = puVar1;
      *(undefined4 **)(unaff_retaddr + 0x18) = puVar1;
      *(int *)(unaff_retaddr + 0x20) = *(int *)(unaff_retaddr + 0x20) + 1;
      return 1;
    }
    *(undefined4 **)(unaff_retaddr + 0x14) = puVar1;
    *(undefined4 **)(unaff_retaddr + 0x18) = puVar1;
    *(int *)(unaff_retaddr + 0x20) = *(int *)(unaff_retaddr + 0x20) + 1;
    return 1;
  }
  return 0;
}


