/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d433
 * Entry: 0072d433
 * Naming: address-based
 */


void FUN_0072d433(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  short sVar2;
  undefined1 local_4c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  char local_9;
  int local_8;
  
  FUN_0051e218();
  sVar2 = 0;
  thunk_FUN_0047b131(0);
  FUN_0072b00a(0);
  FUN_0072b053(0);
  FUN_0072b09c(0);
  if (DAT_00d05754 != 0) {
    local_9 = '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"QuadOutputCache");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_48,0,0,local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    local_8 = 0;
    if (0 < param_2) {
      do {
        thunk_FUN_0048362f(&local_8);
        local_10 = (**(code **)(*DAT_00c549c4 + 0x1c))(4,0x441,param_1);
        if (local_10 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_48,"newBlock");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_2c,"Engine\\GameMenu\\Texture.cpp");
          iVar1 = FUN_006018db(3,local_2c,0x355,local_48);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          "Failed to create vertex block");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        }
        FUN_0072d3a2(&local_10);
        local_10 = 0;
        FUN_0072d3ed(&local_10);
        local_8 = local_8 + 1;
      } while (local_8 < param_2);
    }
    if (DAT_00c753c0 == (int *)0x0) {
      DAT_00c753c0 = (int *)(**(code **)(*DAT_00c549c4 + 0x20))(1,0,0x5555);
      if (DAT_00c753c0 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"m_indexBlock");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\GameMenu\\Texture.cpp");
        iVar1 = FUN_006018db(3,local_2c,0x35e,local_48);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "No index block");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      local_9 = '\x01';
    }
    (**(code **)(*DAT_00c549c4 + 0x18))();
    iVar1 = 0;
    if (0 < param_2) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + iVar1 * 4) + 0xc))(local_4c,0,0);
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + iVar1 * 4) + 0x10))(1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_2);
    }
    if (local_9 != '\0') {
      local_8 = 0;
      (**(code **)(*DAT_00c753c0 + 0xc))(&local_8,0,0);
      iVar1 = 6;
      do {
        *(short *)(iVar1 + -6 + local_8) = sVar2;
        *(short *)(iVar1 + -4 + local_8) = sVar2 + 1;
        *(short *)(iVar1 + -2 + local_8) = sVar2 + 2;
        *(short *)(iVar1 + local_8) = sVar2 + 2;
        *(short *)(iVar1 + 2 + local_8) = sVar2 + 3;
        *(short *)(iVar1 + 4 + local_8) = sVar2;
        iVar1 = iVar1 + 0xc;
        sVar2 = sVar2 + 4;
      } while (iVar1 < 0xaab0);
      (**(code **)(*DAT_00c753c0 + 0x10))();
    }
    *(int *)(in_ECX + 0x50) = param_2;
    *(undefined4 *)(in_ECX + 0x4c) = param_1;
  }
  return;
}


