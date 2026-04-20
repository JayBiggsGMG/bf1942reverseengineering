/*
 * Program: BF1942_r.exe
 * Function: FUN_007b0896
 * Entry: 007b0896
 * Naming: address-based
 */


undefined4 FUN_007b0896(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Campaign");
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,&LAB_007adb12,"ScrollUpCampaignLevelsList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,&LAB_007adb1d,"ScrollDownCampaignLevelsList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,&LAB_007adb28,"ScrollUpCampaignStatisticsList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,&LAB_007adb33,"ScrollDownCampaignStatisticsList");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,FUN_007aea4d,"InitCampaign");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,FUN_007af19e,"StartCampaign");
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
    uVar4 = FUN_007adb86(in_ECX,&LAB_007adb3e,"ReplayCampaign");
  }
  thunk_FUN_008ff599(uVar4,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007adb86(in_ECX,FUN_007b012e,"DoneCampaign");
  }
  thunk_FUN_008ff599(uVar4,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007adb86(in_ECX,FUN_007b04b6,"NextCampaign");
  }
  thunk_FUN_008ff599(uVar4,0);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 != 0) {
    uVar2 = FUN_007adb86(in_ECX,FUN_007adcd3,"SelectCampaignLevel");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,FUN_007ae479,"SelectCampaign");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,&LAB_007af2bc,"NewCampaign");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007adb86(in_ECX,FUN_007aea25,"ContinueCampaign");
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  thunk_FUN_008ff599(uVar2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


