/*
 * Program: BF1942_r.exe
 * Function: FUN_007bccf1
 * Entry: 007bccf1
 * Naming: address-based
 */


bool FUN_007bccf1(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"CustomGame");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"CustomGameInfo");
  uVar1 = FUN_007730e7(local_3c,local_20);
  *(undefined4 *)(in_ECX + 0x24) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"CustomGameUrl");
  uVar1 = FUN_00773081(local_3c,local_20);
  *(undefined4 *)(in_ECX + 0x44) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  iVar2 = thunk_FUN_00494e6c(0x70);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_008e859c("CustomGameList");
  }
  *(int *)(in_ECX + 0x48) = iVar2;
  if (iVar2 != 0) {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0x48),pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"ShowCustomGameDisconnectConfirm");
    FUN_007759d7(local_3c,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    FUN_008e81ed(8);
    FUN_008e81ed(0xaa);
    FUN_008e81ed(0xd2);
    FUN_008e823d();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar2 != 0;
}


