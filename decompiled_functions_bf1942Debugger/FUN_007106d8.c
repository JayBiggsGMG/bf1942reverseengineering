/*
 * Program: BF1942_r.exe
 * Function: FUN_007106d8
 * Entry: 007106d8
 * Naming: address-based
 */


void FUN_007106d8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00b835ac;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  iVar1 = (**(code **)*param_1)();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomPatchTerrain\\PatchTerrainShader.cpp");
  iVar2 = FUN_006018db(0,local_3c,0x3b,local_20);
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                         "PatchTerrainShader constructor refCnt:");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


