/*
 * Program: BF1942_r.exe
 * Function: FUN_00779dd4
 * Entry: 00779dd4
 * Naming: address-based
 */


undefined1 FUN_00779dd4(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Join");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"NumServers");
  FUN_007759d7(local_3c,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"TotServers");
  FUN_007759d7(local_3c,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"NumPlayers");
  FUN_007759d7(local_3c,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"ShowServerInfo");
  FUN_00773023(local_3c,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,"ServerInfo");
  iVar1 = thunk_FUN_00494e6c(0x70);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_008e859c("PlayerInfoList");
  }
  *(int *)(in_ECX + 0x60) = iVar1;
  if (iVar1 != 0) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0x60),pcVar2);
    iVar1 = thunk_FUN_00494e6c(0x70);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_008e859c("RulesList");
    }
    *(int *)(in_ECX + 100) = iVar1;
    if (iVar1 != 0) {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
      thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 100),pcVar2);
      iVar1 = thunk_FUN_00494e6c(0x70);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_008e859c("LanPlayerInfoList");
      }
      *(int *)(in_ECX + 0x68) = iVar1;
      if (iVar1 != 0) {
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_20);
        thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0x68),pcVar2);
        iVar1 = thunk_FUN_00494e6c(0x70);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_008e859c("LanRulesList");
        }
        *(int *)(in_ECX + 0x6c) = iVar1;
        if (iVar1 != 0) {
          pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_20);
          thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0x6c),pcVar2);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"ServerIpPort");
          uVar3 = FUN_00773081(local_3c,local_20);
          *(undefined4 *)(in_ECX + 0x8c) = uVar3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"ServerInfoName");
          uVar3 = FUN_00773081(local_3c,local_20);
          *(undefined4 *)(in_ECX + 0xac) = uVar3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"ServerPing");
          uVar3 = FUN_007730e7(local_3c,local_20);
          *(undefined4 *)(in_ECX + 0xcc) = uVar3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          FUN_008e81ed(0x84);
          FUN_008e81ed(0xac);
          FUN_008e81ed(0xd7);
          FUN_008e81ed(0x101);
          FUN_008e81ed(0x122);
          FUN_008e81ed(0x15e);
          FUN_008e823d();
          FUN_008e81ed(0x6e);
          FUN_008e81ed(0x70);
          FUN_008e81ed(0xdc);
          *(undefined4 *)(*(int *)(in_ECX + 100) + 0x2c) = 0x3f000000;
          *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0x2c) = 0x3f000000;
          FUN_008e81ed(0x84);
          FUN_008e81ed(0xac);
          FUN_008e81ed(0xd7);
          FUN_008e81ed(0x101);
          FUN_008e81ed(0x122);
          FUN_008e81ed(0x15e);
          FUN_008e823d();
          FUN_008e81ed(0x6e);
          FUN_008e81ed(0x70);
          FUN_008e81ed(0xdc);
          *(undefined4 *)(*(int *)(in_ECX + 0x6c) + 0x2c) = 0x3f000000;
          *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x2c) = 0x3f000000;
          uVar4 = 1;
          goto LAB_0077a130;
        }
      }
    }
  }
  uVar4 = 0;
LAB_0077a130:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar4;
}


