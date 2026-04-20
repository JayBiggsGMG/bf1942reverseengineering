/*
 * Program: BF1942_r.exe
 * Function: FUN_00780a09
 * Entry: 00780a09
 * Naming: address-based
 */


undefined4 FUN_00780a09(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Debriefing");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"ShowDebriefing");
  FUN_007759d7(local_3c,local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"DebriefingHeading");
  uVar1 = FUN_007730e7(local_58,local_20);
  *(undefined4 *)(in_ECX + 0x28) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"DebriefingText");
  uVar1 = FUN_007730e7(local_58,local_20);
  *(undefined4 *)(in_ECX + 0x48) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"CampaignScore");
  FUN_007759d7(local_58,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"MaxCampaignScore");
  FUN_007759d7(local_58,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  iVar2 = thunk_FUN_00494e6c(0x70);
  uVar1 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_008e859c("DebriefingStatisticsList");
  }
  *(int *)(in_ECX + 0x60) = iVar2;
  if (iVar2 != 0) {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0x60),pcVar3);
    FUN_008e81ed(200);
    FUN_008e823d();
    *(undefined1 *)(*(int *)(in_ECX + 0x60) + 0x1f) = 0;
    iVar2 = thunk_FUN_00494e6c(0x70);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_008e859c("DebriefingList");
    }
    *(int *)(in_ECX + 100) = iVar2;
    if (iVar2 != 0) {
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
      thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 100),pcVar3);
      FUN_008e81ed(0x19);
      FUN_008e81ed(0x2d);
      FUN_008e81ed(0xdc);
      FUN_008e81ed(0x10e);
      FUN_008e81ed(0x140);
      FUN_008e81ed(0x172);
      FUN_008e81ed(0x1a4);
      FUN_008e81ed(0x1c2);
      *(undefined1 *)(*(int *)(in_ECX + 100) + 0x1f) = 0;
      uVar1 = 1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar1;
}


