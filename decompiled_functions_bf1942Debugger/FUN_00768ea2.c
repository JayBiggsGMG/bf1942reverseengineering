/*
 * Program: BF1942_r.exe
 * Function: FUN_00768ea2
 * Entry: 00768ea2
 * Naming: address-based
 */


uint FUN_00768ea2(void)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = *(int **)(in_ECX + 0x20);
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1);
    if (uVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8TextureDepth2D.cpp");
      iVar2 = FUN_006018db(4,local_3c,0x16f,local_20);
      uVar4 = uVar3;
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "releaseSourceTexture() release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    DAT_00c74f64 = DAT_00c74f64 + -1;
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return uVar3;
}


