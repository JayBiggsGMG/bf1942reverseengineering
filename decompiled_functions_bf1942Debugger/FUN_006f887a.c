/*
 * Program: BF1942_r.exe
 * Function: FUN_006f887a
 * Entry: 006f887a
 * Naming: address-based
 */


int FUN_006f887a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c4d2b4 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*DAT_00c4d2b4 + 0x10))(param_1);
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*DAT_00c549c4 + 0xa8))(piVar2,param_1);
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendTexture\\TextureManager.cpp");
        iVar3 = FUN_006018db(0,local_3c,0xc2,local_20);
        pcVar5 = "\"";
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Texture is cached: \"");
        pbVar4 = std::operator<<(pbVar4,param_1);
        std::operator<<(pbVar4,pcVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      (**(code **)(*piVar2 + 4))();
    }
  }
  return iVar1;
}


