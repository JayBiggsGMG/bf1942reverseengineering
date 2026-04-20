/*
 * Program: BF1942_r.exe
 * Function: FUN_004f49e1
 * Entry: 004f49e1
 * Naming: address-based
 */


undefined2 FUN_004f49e1(void)

{
  undefined2 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined2 *puVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)(in_ECX + 0x68) == '\0') {
    local_8 = 0;
    *(undefined1 *)(in_ECX + 0x68) = 1;
    do {
      FUN_004f4240(&local_8);
      local_8 = local_8 + 1;
    } while ((ushort)local_8 < 0x3ff);
  }
  if (*(int *)(in_ECX + 100) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\GhostManager.cpp");
    iVar2 = FUN_006018db(4,local_40,0x109,local_24);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Out of ghost ids");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  puVar4 = (undefined2 *)FUN_004f2af4();
  uVar1 = *puVar4;
  FUN_004f0586();
  return uVar1;
}


