/*
 * Program: BF1942_r.exe
 * Function: FUN_0077b916
 * Entry: 0077b916
 * Naming: address-based
 */


undefined4 FUN_0077b916(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Join/Lan");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,FUN_0077b380,"StartLanJoin");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,&LAB_0077ac5c,"UpdateLanServers");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,&LAB_0077b61c,"JoinLanGame");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,FUN_0077af65,"SelectLanServer");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,FUN_0077b110,"ClearLanServers");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,FUN_0077b165,"PostHideLanServers");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,&LAB_0077aaa6,"ScrollUpLanServerList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aabc(in_ECX,&LAB_0077aab1,"ScrollDownLanServerList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


