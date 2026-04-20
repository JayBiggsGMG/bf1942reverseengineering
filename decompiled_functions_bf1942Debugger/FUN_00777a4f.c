/*
 * Program: BF1942_r.exe
 * Function: FUN_00777a4f
 * Entry: 00777a4f
 * Naming: address-based
 */


undefined4
FUN_00777a4f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [20];
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  iStack_2c = 0x777a5b;
  iVar1 = FUN_00775ea9();
  iStack_2c = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,param_1);
  iStack_2c = thunk_FUN_0041be28(local_24);
  puStack_30 = &param_2;
  uStack_34 = 0x777a86;
  thunk_FUN_0041d03d();
  iStack_2c = 0x777a8f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (param_2 == *(int *)(iVar1 + 4)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x54);
  }
  return uVar2;
}


