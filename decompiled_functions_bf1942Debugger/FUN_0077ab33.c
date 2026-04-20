/*
 * Program: BF1942_r.exe
 * Function: FUN_0077ab33
 * Entry: 0077ab33
 * Naming: address-based
 */


bool FUN_0077ab33(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Join/Lan");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"ShowLanJoinDisconnectConfirm");
  FUN_007759d7(local_3c,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  iVar1 = thunk_FUN_00494e6c(0x70);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_008e859c("LanServerList");
  }
  *(int *)(in_ECX + 0xc) = iVar1;
  if (iVar1 != 0) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    thunk_FUN_008ff599(*(undefined4 *)(in_ECX + 0xc),pcVar2);
    FUN_008e81ed(0x10);
    FUN_008e81ed(0x14);
    FUN_008e81ed(0x20);
    FUN_008e81ed(0x2d);
    FUN_008e81ed(0x39);
    FUN_008e81ed(0x45);
    FUN_008e81ed(0xdf);
    FUN_008e81ed(0x11b);
    FUN_008e81ed(0x143);
    FUN_008e81ed(0x1a3);
    FUN_008e81ed(0x21c);
    FUN_008e823d();
    FUN_008e823d();
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x28) = 0x14;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar1 != 0;
}


