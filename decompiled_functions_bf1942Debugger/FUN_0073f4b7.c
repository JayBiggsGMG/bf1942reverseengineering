/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f4b7
 * Entry: 0073f4b7
 * Naming: address-based
 */


void FUN_0073f4b7(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = *(int **)(in_ECX + 0x34);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x38)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
      iVar1 = FUN_006018db(4,local_3c,400,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Texture not found in list");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 1;
  }
  FUN_0073f29b(&param_1,piVar2);
  iVar1 = (**(code **)(*(int *)(*piVar2 + 0x10) + 0x10))();
  DAT_00d061e0 = DAT_00d061e0 - iVar1;
  DAT_00d061e4 = DAT_00d061e4 + -1;
  return;
}


