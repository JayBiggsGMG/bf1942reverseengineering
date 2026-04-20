/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f350
 * Entry: 0071f350
 * Naming: address-based
 */


undefined4 FUN_0071f350(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  FUN_006bac28();
  if ((local_8 == 0) || (4 < local_8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"version >= 1 && version < 5");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\GeomCollision\\PortalMesh.cpp");
    FUN_006018db(3,local_48,0x220,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  FUN_006bac28();
  FUN_0071f316(local_10);
  uVar3 = 0;
  iVar1 = FUN_0071aa0b();
  if (iVar1 != 0) {
    local_c = 0;
    do {
      FUN_0071a119();
      local_c = local_c + 0x10;
      uVar3 = uVar3 + 1;
      uVar2 = FUN_0071aa0b();
    } while (uVar3 < uVar2);
  }
  FUN_0071c54a();
  if (local_8 < 4) {
    if (1 < local_8) {
      FUN_0069fccc(param_1);
      FUN_0069f523();
    }
    FUN_0071dbc6();
  }
  else {
    FUN_0069fccc(param_1);
  }
  return 1;
}


