/*
 * Program: BF1942_r.exe
 * Function: FUN_004de556
 * Entry: 004de556
 * Naming: address-based
 */


void FUN_004de556(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [4];
  undefined4 uStack_120;
  undefined1 *puStack_11c;
  undefined4 uStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x44))();
    if (iVar2 == param_1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_124,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      FUN_0077f278();
      goto LAB_004de646;
    }
  }
  pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4de5b5;
  FUN_004dcbca();
  if (((local_8 == *(int *)(in_ECX + 0x150)) || (*(int *)(local_8 + 0x10) == 0)) ||
     (*(char *)(*(int *)(local_8 + 0x10) + 8) == '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameServer.cpp");
    pbStack_114 = local_24;
    uStack_118 = 0;
    puStack_11c = (undefined1 *)0x4de618;
    iVar2 = FUN_006018db();
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x4de627;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Trying to send message to nonexisting client");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  param_1;
    uStack_118 = 1;
    puStack_11c = &stack0x00000008;
    uStack_120 = 0x4de5e0;
    FUN_0051d291();
  }
LAB_004de646:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


