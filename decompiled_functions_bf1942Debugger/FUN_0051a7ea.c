/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a7ea
 * Entry: 0051a7ea
 * Naming: address-based
 */


undefined1 FUN_0051a7ea(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  uint local_8;
  
  puVar2 = (undefined4 *)FUN_00508fb4();
  uVar1 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_LAB_00b39340;
  }
  if (puVar2 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"BFMultiPlayer\\GameEventManager.cpp");
    iVar3 = FUN_006018db(0,local_28,0xfc,local_44);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"failed to create event");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  else {
    local_8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    if (0x1e < (int)local_8) {
      local_8 = 0x1f;
    }
    uVar6 = 0;
    if (0 < (int)local_8) {
      do {
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,uVar6);
        *(char *)((int)puVar2 + uVar6 + 0xf) = *pcVar5;
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)local_8);
    }
    *(undefined1 *)(uVar6 + 0xf + (int)puVar2) = 0;
    *(undefined1 *)((int)puVar2 + 0x2f) = 0;
    *(undefined2 *)(puVar2 + 0xd) = 0;
    *(undefined2 *)((int)puVar2 + 0x32) = 0;
    *(undefined1 *)(puVar2 + 3) = in_stack_00000020;
    *(undefined1 *)((int)puVar2 + 0xe) = 0;
    *(undefined2 *)(puVar2 + 0xc) = 0;
    *(undefined2 *)((int)puVar2 + 0x36) = 0;
    uVar1 = FUN_0051a0bf(puVar2);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar1;
}


