/*
 * Program: BF1942_r.exe
 * Function: FUN_0052514a
 * Entry: 0052514a
 * Naming: address-based
 */


uint FUN_0052514a(int param_1)

{
  char cVar1;
  int iVar2;
  uint extraout_EAX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint extraout_EAX_00;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = param_1;
  local_10 = FUN_00603842();
  param_1 = FUN_00603914(8);
  local_8 = FUN_00603914(5);
  if (*(char *)(iVar2 + 0x20) == '\0') {
    iVar7 = 0;
    if (0 < param_1) {
      iVar3 = thunk_FUN_00494e6c(0xc);
      if (iVar3 != 0) {
        iVar7 = FUN_00524d07();
      }
      do {
        param_1 = param_1 + -1;
        cVar1 = FUN_0052350a(iVar2,local_14);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_50,"BFMultiPlayer\\DownloadManager.cpp");
          param_1 = FUN_006018db(2,local_50,0x1c3,local_34);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_6c,"Failed to receive eventBlock");
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(param_1 + 0x40),
                          pbVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          *(undefined4 *)(iVar2 + 0x24) = 0;
          *(undefined1 *)(iVar2 + 0x20) = 0;
          *(undefined4 *)(in_ECX + 0x10) = 2;
          uVar5 = extraout_EAX_00;
          goto LAB_005252eb;
        }
        FUN_005249c5(*(undefined4 *)(iVar7 + 4),local_14);
      } while (0 < param_1);
      local_c = local_8;
      local_8 = iVar7;
      FUN_00524d34(local_18,&local_c);
      while( true ) {
        param_1 = *(int *)(in_ECX + 0x7c) % 0x20;
        piVar6 = (int *)FUN_00524925(&local_8,&param_1);
        iVar2 = *piVar6;
        if (iVar2 == *(int *)(in_ECX + 0x60)) break;
        FUN_00523dc5(*(undefined4 *)(iVar2 + 0x10));
        FUN_00524354(&param_1,iVar2);
        *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + 1;
      }
    }
    iVar2 = FUN_00603842();
    *(int *)(in_ECX + 4) = iVar2 - local_10;
    uVar5 = CONCAT31((int3)((uint)(iVar2 - local_10) >> 8),1);
  }
  else {
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"BFMultiPlayer\\DownloadManager.cpp");
    iVar2 = FUN_006018db(2,local_34,0x1ad,local_50);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Failed to read DownloadManagerHeader");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    uVar5 = extraout_EAX;
LAB_005252eb:
    uVar5 = uVar5 & 0xffffff00;
  }
  return uVar5;
}


