/*
 * Program: BF1942_r.exe
 * Function: FUN_00700627
 * Entry: 00700627
 * Naming: address-based
 */


int FUN_00700627(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  iVar5 = 0;
  uVar6 = 0;
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  puVar2 = (undefined4 *)_BinkOpen_8(pcVar1,uVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (puVar2 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendTextureBink\\TextureHandlerBink.cpp");
    iVar5 = FUN_006018db(0,local_20,0x1df,local_3c);
    pcVar1 = "\" for info retrieval";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Error opening bink file \"");
    pbVar3 = std::operator<<(pbVar3,param_1);
    std::operator<<(pbVar3,pcVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    iVar5 = 0;
  }
  else {
    iVar4 = thunk_FUN_00494e6c(0x18);
    if (iVar4 != 0) {
      iVar5 = FUN_006ca552();
    }
    *(undefined4 *)(iVar5 + 8) = DAT_00bfe56c;
    *(undefined4 *)(iVar5 + 0xc) = 1;
    *(undefined4 *)(iVar5 + 0x10) = *puVar2;
    *(undefined4 *)(iVar5 + 0x14) = puVar2[1];
    _BinkClose_4(puVar2);
  }
  return iVar5;
}


