/*
 * Program: BF1942_r.exe
 * Function: FUN_007c291d
 * Entry: 007c291d
 * Naming: address-based
 */


undefined4 FUN_007c291d(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Options/Controls/Common");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007c1bd3(in_ECX,FUN_007c1ea1,"SaveCommonControls");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007c1bd3(in_ECX,FUN_007c1c4a,"LoadCommonControls");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007c1bd3(in_ECX,&LAB_007c1d66,"ResetCommonControls");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007c1bd3(in_ECX,FUN_007c2794,"DefaultCommonControls");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


