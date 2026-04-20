/*
 * Program: BF1942_r.exe
 * Function: FUN_0051ab82
 * Entry: 0051ab82
 * Naming: address-based
 */


void FUN_0051ab82(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  puVar1 = (undefined4 *)FUN_00508fb4();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_00b39328;
  }
  if (puVar1 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"event");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GameEventManager.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x165,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    " Failed to create Event");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(undefined2 *)(puVar1 + 4) = param_2;
  puVar1[3] = param_1;
  *(undefined4 *)((int)puVar1 + 0x12) = param_3;
  FUN_0051a0bf(puVar1);
  return;
}


