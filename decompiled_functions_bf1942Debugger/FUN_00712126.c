/*
 * Program: BF1942_r.exe
 * Function: FUN_00712126
 * Entry: 00712126
 * Naming: address-based
 */


void FUN_00712126(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  local_8 = (undefined4 *)*puVar1;
  while( true ) {
    if (local_8 == puVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\GeomPatchTerrain\\PatchTerrainShader.cpp");
      iVar2 = FUN_006018db(4,local_24,0x2f8,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Couldn\'t remove PatchTerrainShader from shader list");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      return;
    }
    if (local_8[10] == param_1) break;
    FUN_007104c5();
  }
  FUN_00711d90(&param_1,local_8);
  return;
}


