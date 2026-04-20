/*
 * Program: BF1942_r.exe
 * Function: FUN_007151be
 * Entry: 007151be
 * Naming: address-based
 */


int FUN_007151be(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
  iVar2 = FUN_006018db(4,local_3c,0x1ff,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "LightSampling not supported on RoamTerrain, change to PatchTerrain in Terrain.con"
                 );
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar2 = thunk_FUN_00494e6c(0x40);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0075b932(in_ECX + -0xc);
  }
  cVar1 = FUN_0075b9f6();
  if (cVar1 == '\0') {
    if (iVar2 != 0) {
      FUN_0075b98d();
      thunk_FUN_00494f3a(iVar2);
    }
    iVar2 = 0;
  }
  return iVar2;
}


