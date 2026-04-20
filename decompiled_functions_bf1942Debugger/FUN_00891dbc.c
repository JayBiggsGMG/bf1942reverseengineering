/*
 * Program: BF1942_r.exe
 * Function: FUN_00891dbc
 * Entry: 00891dbc
 * Naming: address-based
 */


undefined4 FUN_00891dbc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIStrategic\\SAI.cpp");
  iVar1 = FUN_006018db(0,local_3c,0xc84,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "SAI being reseted.");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  for (puVar2 = *(undefined4 **)(in_ECX + 300); puVar2 != *(undefined4 **)(in_ECX + 0x130);
      puVar2 = puVar2 + 5) {
    puVar2[1] = 0;
    *puVar2 = 0;
  }
  iVar1 = 6;
  puVar2 = (undefined4 *)(in_ECX + 0x1c4);
  do {
    puVar2[-6] = 0;
    *puVar2 = 0;
    iVar1 = iVar1 + -1;
    puVar2[6] = 0;
    puVar2[0xc] = 0;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)(in_ECX + 0x250) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x251) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0x210) = 0xc47a0000;
  *(undefined4 *)(in_ECX + 0x20c) = 0x12;
  *(undefined1 *)(in_ECX + 0x25e) = 1;
  FUN_004dd0ac();
  FUN_004dd0ac();
  FUN_004d7329();
  FUN_004d7329();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AIStrategic\\SAI.cpp");
  iVar1 = FUN_006018db(0,local_20,0xca7,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "SAI reseted.");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return 1;
}


