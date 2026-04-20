/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe1fd
 * Entry: 006fe1fd
 * Naming: address-based
 */


undefined4 FUN_006fe1fd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
    FUN_006018db(3,local_34,0xd7,local_50);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  FUN_006bac28();
  FUN_006bac28();
  if (local_14 == 0x7a126) {
    FUN_006bac28();
    FUN_006bac28();
    FUN_006bac28();
    FUN_006bac28();
    iVar1 = thunk_FUN_00494e6c(0x1c);
    if (iVar1 != 0) {
      uVar2 = FUN_006ca3ab(param_1,local_c,local_8,local_18,local_10);
      return uVar2;
    }
  }
  else if (local_14 == 0x7a127) {
    FUN_006bac28();
    FUN_006bac28();
    iVar1 = thunk_FUN_00494e6c(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_006ca42e(param_1,local_8,local_c);
      return uVar2;
    }
  }
  return 0;
}


