/*
 * Program: BF1942_r.exe
 * Function: FUN_00525b21
 * Entry: 00525b21
 * Naming: address-based
 */


undefined4
FUN_00525b21(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *_Source;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (uVar1 < 0x80) {
    puVar4 = (undefined4 *)thunk_FUN_00494e6c(0x8c);
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      *puVar4 = param_1;
      puVar4[0x21] = 0;
      puVar4[0x22] = 0;
      local_8 = puVar4;
      _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(param_2);
      strcpy((char *)(puVar4 + 1),_Source);
      FUN_0052583d(&local_8);
      uVar3 = 1;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\DownloadManager.cpp");
    iVar2 = FUN_006018db(2,local_24,0x8e,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Filename to long");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar3 = 0;
  }
  return uVar3;
}


