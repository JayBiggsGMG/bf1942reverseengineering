/*
 * Program: BF1942_r.exe
 * Function: FUN_00700ba0
 * Entry: 00700ba0
 * Naming: address-based
 */


undefined4
FUN_00700ba0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined4 uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    _BinkClose_4(*(int *)(in_ECX + 0x28));
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x4c),param_1);
  if (DAT_00bfe570 != '\0') {
    DAT_00bfe570 = '\0';
    iVar2 = FUN_007287fd();
    if (iVar2 != 0) {
      iVar2 = _BinkSetSoundSystem_8(_BinkOpenDirectSound_4_exref,iVar2);
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendTextureBink\\TextureHandlerBink.cpp");
        iVar2 = FUN_006018db(4,local_3c,0x18a,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "couldn\'t set bink sound");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_1,"music/",0);
  if (uVar3 != *(uint *)npos_exref) {
    *(undefined1 *)(in_ECX + 0x2c) = 1;
  }
  if (*(char *)(in_ECX + 0x2c) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
    uVar6 = 0;
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    uVar6 = _BinkOpen_8(pcVar4,uVar6);
    *(undefined4 *)(in_ECX + 0x28) = uVar6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (*(int *)(in_ECX + 0x28) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendTextureBink\\TextureHandlerBink.cpp");
      iVar2 = FUN_006018db(0,local_20,0x199,local_3c);
      pcVar4 = "Error opening bink file \"";
    }
    else {
      *(undefined4 *)(in_ECX + 0x44) = 0;
      *(undefined4 *)(in_ECX + 0x40) = 0xf;
      *(undefined4 *)(in_ECX + 0x34) = 3;
      *(undefined4 *)(in_ECX + 0x38) = 3;
      cVar1 = FUN_00700966();
      if (cVar1 != '\0') {
        FUN_0070087c();
        goto LAB_00700da0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendTextureBink\\TextureHandlerBink.cpp");
      iVar2 = FUN_006018db(0,local_20,0x1a5,local_3c);
      pcVar4 = "Couldn\'t create rendering texture for bink file \"";
    }
    pcVar7 = "\"";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             pcVar4);
    pbVar5 = std::operator<<(pbVar5,param_1);
    std::operator<<(pbVar5,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    uVar6 = 0;
  }
  else {
LAB_00700da0:
    uVar6 = 1;
  }
  return uVar6;
}


