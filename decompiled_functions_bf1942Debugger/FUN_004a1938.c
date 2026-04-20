/*
 * Program: BF1942_r.exe
 * Function: FUN_004a1938
 * Entry: 004a1938
 * Naming: address-based
 */


undefined4 FUN_004a1938(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined2 *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BFMainNewRend\\RenderSetup.cpp");
  iVar2 = FUN_006018db(4,local_24,0x760,local_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "do not use initEnvmap, this code isn\'t used");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  thunk_FUN_0049d0d0(0xb02c400);
  thunk_FUN_0049d0d0(0xb02c400);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_40,0,0,local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar3 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x441,0);
  *(undefined4 *)(in_ECX + 0x118) = uVar3;
  uVar3 = (**(code **)(*DAT_00c549c4 + 0x20))(1,0,6);
  *(undefined4 *)(in_ECX + 0x11c) = uVar3;
  (**(code **)(*DAT_00c549c4 + 0x18))();
  local_8 = (undefined2 *)0x0;
  do {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x11c) + 0xc))(&local_8,0,0);
  } while (cVar1 == '\0');
  *local_8 = 0;
  local_8[1] = 1;
  local_8[2] = 2;
  local_8[3] = 2;
  local_8[4] = 3;
  local_8[5] = 0;
  (**(code **)(**(int **)(in_ECX + 0x11c) + 0x10))();
  return 1;
}


