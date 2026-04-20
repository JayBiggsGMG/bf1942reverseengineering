/*
 * Program: BF1942_r.exe
 * Function: FUN_0076a0c6
 * Entry: 0076a0c6
 * Naming: address-based
 */


undefined1 FUN_0076a0c6(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(char *)(in_ECX + 0x80) == '\0') || (DAT_00c4d2b4 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*DAT_00c4d2b4 + 0xc))(in_ECX + 0x44);
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
      iVar3 = FUN_006018db(0,local_3c,0x2d5,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Can\'t save 3d texture cache, unable to create cache stream");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)(in_ECX + -4) + 0x24))(piVar2,0);
      (**(code **)(*piVar2 + 4))();
    }
  }
  return uVar1;
}


