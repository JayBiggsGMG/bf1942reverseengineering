/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9749
 * Entry: 007a9749
 * Naming: address-based
 */


undefined4 FUN_007a9749(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Radio");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a7b18(in_ECX,FUN_007a94b3,"SendRadioMessage");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a7b18(in_ECX,FUN_007a878e,"SendLocalMessage");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a7b18(in_ECX,&LAB_007a7a2b,"TimeOutCommandInterface");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


