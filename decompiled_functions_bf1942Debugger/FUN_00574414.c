/*
 * Program: BF1942_r.exe
 * Function: FUN_00574414
 * Entry: 00574414
 * Naming: address-based
 */


int FUN_00574414(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*(int *)(in_ECX + 0x1e4) + 0x14))();
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar1 = FUN_006018db(2,local_28,0x1371,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "no templates added yet");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)(in_ECX + 0x1e4) + 0x14))();
    while( true ) {
      uVar2 = FUN_0056a51b();
      if (iVar1 - 1U < uVar2) break;
      local_c = 0;
      local_8 = 0x3f800000;
      FUN_00571d40(&local_c);
    }
    iVar1 = *(int *)(in_ECX + 0x36c) + (iVar1 - 1U) * 8;
  }
  return iVar1;
}


