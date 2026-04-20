/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f5ce
 * Entry: 0073f5ce
 * Naming: address-based
 */


void FUN_0073f5ce(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = param_1;
  (**(code **)(*DAT_00c4d2b0 + 0x18))(-(uint)(param_1 != 0) & param_1 + 0x14U);
  piVar2 = *(int **)(in_ECX + 0x14);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x18)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x1b8,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Texture not found in list");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    if (*piVar2 == iVar1) break;
    piVar2 = piVar2 + 1;
  }
  FUN_0073f225(&param_1,piVar2);
  iVar1 = (**(code **)(*(int *)(*piVar2 + 0x10) + 0x10))();
  DAT_00d061e0 = DAT_00d061e0 - iVar1;
  DAT_00d061e4 = DAT_00d061e4 + -1;
  return;
}


