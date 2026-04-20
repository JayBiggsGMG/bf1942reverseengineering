/*
 * Program: BF1942_r.exe
 * Function: FUN_00773333
 * Entry: 00773333
 * Naming: address-based
 */


undefined1 FUN_00773333(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  undefined1 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Filter");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"ServerFilter");
  uVar1 = FUN_00773081(local_3c,local_20);
  *(undefined4 *)(in_ECX + 0x28) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"PlayersFilter");
  uVar1 = FUN_00773081(local_3c,local_20);
  *(undefined4 *)(in_ECX + 0x48) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"PingFilter");
  uVar1 = FUN_00773081(local_3c,local_20);
  *(undefined4 *)(in_ECX + 0x70) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"GameFilter");
  uVar1 = FUN_00773081(local_3c,local_20);
  *(undefined4 *)(in_ECX + 0x98) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"MapFilter")
  ;
  uVar1 = FUN_00773081(local_3c,local_20);
  *(undefined4 *)(in_ECX + 0xb8) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  iVar2 = thunk_FUN_00494e6c(0x1c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_008f3ee0("FilterServerEditData");
  }
  *(int *)(in_ECX + 0xbc) = iVar2;
  if (iVar2 != 0) {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    thunk_FUN_008ff599(*(int *)(in_ECX + 0xbc),pcVar3);
    iVar2 = thunk_FUN_00494e6c(0x1c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_008f3ee0("FilterPlayersEditData");
    }
    *(int *)(in_ECX + 0xc0) = iVar2;
    if (iVar2 != 0) {
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
      thunk_FUN_008ff599(*(int *)(in_ECX + 0xc0),pcVar3);
      iVar2 = thunk_FUN_00494e6c(0x1c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_008f3ee0("FilterPingEditData");
      }
      *(int *)(in_ECX + 0xc4) = iVar2;
      if (iVar2 != 0) {
        pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_20);
        thunk_FUN_008ff599(*(int *)(in_ECX + 0xc4),pcVar3);
        iVar2 = thunk_FUN_00494e6c(0x1c);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_008f3ee0("FilterGameTypeEditData");
        }
        *(int *)(in_ECX + 200) = iVar2;
        if (iVar2 != 0) {
          pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_20);
          thunk_FUN_008ff599(*(int *)(in_ECX + 200),pcVar3);
          iVar2 = thunk_FUN_00494e6c(0x1c);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_008f3ee0("FilterMapEditData");
          }
          *(int *)(in_ECX + 0xcc) = iVar2;
          if (iVar2 != 0) {
            pcVar3 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_20);
            thunk_FUN_008ff599(*(int *)(in_ECX + 0xcc),pcVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"NonPasswordFilter");
            FUN_00773023(local_3c,local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"DedicatedOnlyFilter");
            FUN_00773023(local_3c,local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"NonEmptyOnlyFilter");
            FUN_00773023(local_3c,local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"FavoritesOnlyFilter");
            FUN_00773023(local_3c,local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"PureOnlyFilter");
            FUN_00773023(local_3c,local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"OfficialOnlyFilter");
            FUN_00773023(local_3c,local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"PunkbusterOnlyFilter");
            FUN_00773023(local_3c,local_20);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"CustomGameFilter");
            uVar1 = FUN_007730e7(local_3c,local_20);
            *(undefined4 *)(in_ECX + 0x114) = uVar1;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
            iVar2 = thunk_FUN_00494e6c(0x70);
            if (iVar2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_008e859c("CustomGameFilterList");
            }
            *(int *)(in_ECX + 0xd8) = iVar2;
            if (iVar2 != 0) {
              pcVar3 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(local_20);
              thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0xd8),pcVar3);
              FUN_008e81ed(8);
              FUN_008e81ed(200);
              FUN_008e823d();
              uVar4 = 1;
              goto LAB_00773749;
            }
          }
        }
      }
    }
  }
  uVar4 = 0;
LAB_00773749:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar4;
}


