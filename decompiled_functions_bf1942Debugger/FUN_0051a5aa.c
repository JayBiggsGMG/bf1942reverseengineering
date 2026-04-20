/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a5aa
 * Entry: 0051a5aa
 * Naming: address-based
 */


undefined1
FUN_0051a5aa(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined1 in_stack_00000028;
  char cStack0000002b;
  undefined1 in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined2 in_stack_00000038;
  undefined2 in_stack_0000003c;
  undefined1 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  puVar2 = (undefined4 *)FUN_00508fb4();
  uVar8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_LAB_00b39448;
  }
  if (puVar2 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"event");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameEventManager.cpp");
    iVar3 = FUN_006018db(3,local_24,0xcd,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    " Failed to create Event");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  uVar6 = 0x3f;
  if ((int)uVar4 < 0x3f) {
    uVar6 = uVar4;
  }
  if (0 < (int)uVar6) {
    do {
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar8);
      *(char *)((int)puVar2 + uVar8 + 0xc) = *pcVar5;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)uVar6);
  }
  *(undefined1 *)(uVar8 + 0xc + (int)puVar2) = 0;
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  uVar8 = 0x3f;
  if ((int)uVar6 < 0x3f) {
    uVar8 = uVar6;
  }
  uVar6 = 0;
  if (0 < (int)uVar8) {
    do {
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_2,uVar6);
      *(char *)((int)puVar2 + uVar6 + 0x4c) = *pcVar5;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)uVar8);
  }
  *(undefined1 *)(uVar6 + 0x4c + (int)puVar2) = 0;
  *(undefined1 *)(puVar2 + 0x24) = in_stack_00000028;
  *(undefined1 *)((int)puVar2 + 0x91) = in_stack_0000002c;
  *(undefined2 *)((int)puVar2 + 0x92) = in_stack_00000030;
  *(undefined1 *)(puVar2 + 0x25) = in_stack_00000034;
  *(undefined2 *)((int)puVar2 + 0x95) = in_stack_00000038;
  *(undefined2 *)((int)puVar2 + 0x97) = in_stack_0000003c;
  *(undefined1 *)((int)puVar2 + 0x99) = in_stack_00000040;
  puVar2[0x23] = in_stack_00000044;
  *(undefined4 *)((int)puVar2 + 0x9a) = in_stack_00000048;
  cStack0000002b = FUN_0051a0bf(puVar2);
  puVar2 = (undefined4 *)FUN_00508fb4();
  uVar8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_LAB_00b39460;
  }
  if (puVar2 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"sidEvent");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\GameEventManager.cpp");
    iVar3 = FUN_006018db(3,local_40,0xe7,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed to createEvent");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x0000000c);
  uVar6 = 0x3f;
  if ((int)uVar4 < 0x3f) {
    uVar6 = uVar4;
  }
  if (0 < (int)uVar6) {
    do {
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x0000000c,uVar8);
      *(char *)((int)puVar2 + uVar8 + 0xc) = *pcVar5;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)uVar6);
  }
  *(undefined1 *)((int)puVar2 + uVar8 + 0xc) = 0;
  cVar1 = FUN_0051a0bf(puVar2);
  if ((cStack0000002b == '\0') || (cVar1 == '\0')) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return uVar7;
}


