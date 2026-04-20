/*
 * Program: BF1942_r.exe
 * Function: FUN_00768f45
 * Entry: 00768f45
 * Naming: address-based
 */


uint FUN_00768f45(void)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    if ((*(byte *)(in_ECX + 0x34) & 8) == 0) {
      uVar4 = (**(code **)(*piVar1 + 8))(piVar1);
      if (uVar4 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\RendPCDX8\\PCDX8TextureDepth2D.cpp");
        iVar2 = FUN_006018db(4,local_20,0x19e,local_3c);
        uVar5 = uVar4;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"releaseNativeTexture() release error:");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
    }
    else {
      uVar4 = (**(code **)(*piVar1 + 8))();
      if (uVar4 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendPCDX8\\PCDX8TextureDepth2D.cpp");
        iVar2 = FUN_006018db(4,local_3c,400,local_20);
        uVar5 = uVar4;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"releaseNativeTexture() release error:");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      DAT_00c74f64 = DAT_00c74f64 + -1;
    }
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  return uVar4;
}


