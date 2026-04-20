/*
 * Program: BF1942_r.exe
 * Function: FUN_007b19a5
 * Entry: 007b19a5
 * Naming: address-based
 */


undefined4 FUN_007b19a5(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Skirmish");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b0edc(in_ECX,&LAB_007b0e1e,"ScrollUpSkirmishLevelsList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b0edc(in_ECX,&LAB_007b0e2c,"ScrollDownSkirmishLevelsList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b0edc(in_ECX,FUN_007b1175,"InitSkirmish");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b0edc(in_ECX,FUN_007b1878,"StartSkirmish");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007b0edc(in_ECX,&LAB_007b0e3a,"ReplaySkirmish");
  }
  thunk_FUN_008ff599(uVar4,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007b0edc(in_ECX,&LAB_007b0e76,"DoneSkirmish");
  }
  thunk_FUN_008ff599(uVar4,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007b0edc(in_ECX,&LAB_007b0ea9,"NextSkirmish");
  }
  thunk_FUN_008ff599(uVar4,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 != 0) {
    uVar2 = FUN_007b0edc(in_ECX,FUN_007b145a,"SelectSkirmishLevel");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


