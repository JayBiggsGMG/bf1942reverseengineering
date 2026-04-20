/*
 * Program: BF1942_r.exe
 * Function: FUN_00700a57
 * Entry: 00700a57
 * Naming: address-based
 */


void FUN_00700a57(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == 4711.0) {
    if ((*(int *)(in_ECX + 0x34) == 3) && (*(int *)(in_ECX + 0x30) < 1)) {
      fVar4 = (float10)FUN_00602944();
      if ((float10)1.0 < fVar4 - (float10)*(float *)(in_ECX + 0x44)) {
        *(undefined4 *)(in_ECX + 0x40) = 0xf;
      }
      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
      *(float *)(in_ECX + 0x44) = (float)fVar4;
      if (*(int *)(in_ECX + 0x40) < 1) {
        iVar2 = FUN_0070073a();
        if (iVar2 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"Engine\\RendTextureBink\\TextureHandlerBink.cpp");
          iVar3 = FUN_006018db(4,local_3c,0x103,local_20);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"bink texture refCnt:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        }
        *(undefined4 *)(in_ECX + 0x38) = 10;
        *(undefined4 *)(in_ECX + 0x34) = 6;
        FUN_00700966();
      }
    }
  }
  else if (param_1 == 8711.0) {
    if (*(char *)(in_ECX + 0x48) == '\0') {
      *(undefined1 *)(in_ECX + 0x48) = 1;
      _BinkPause_8(*(undefined4 *)(in_ECX + 0x28),1);
    }
  }
  else {
    iVar2 = FUN_00921ea8();
    piVar1 = (int *)(in_ECX + 0x3c);
    *piVar1 = iVar2;
    if (iVar2 < 100) {
      *piVar1 = 100;
    }
    if (0xffff < *piVar1) {
      *piVar1 = 0xffff;
    }
  }
  return;
}


