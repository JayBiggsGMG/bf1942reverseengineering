/*
 * Program: BF1942_r.exe
 * Function: FUN_00710c63
 * Entry: 00710c63
 * Naming: address-based
 */


void FUN_00710c63(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = (**(code **)(*DAT_00c549c4 + 300))();
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*DAT_00c549c4 + 0xf8))(), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*DAT_00c549c4 + 0x110))(), cVar1 != '\0')) {
    *(undefined1 *)(in_ECX + 0x6d) = param_1;
    FUN_007103bf();
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomPatchTerrain\\PatchTerrainShader.cpp");
  iVar2 = FUN_006018db(5,local_3c,0x161,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "PatchShaderBuilder: Could not use specular water, missing caps!");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


