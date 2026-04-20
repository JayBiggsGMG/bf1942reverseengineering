/*
 * Program: BF1942_r.exe
 * Function: FUN_00692a58
 * Entry: 00692a58
 * Naming: address-based
 */


undefined4 FUN_00692a58(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pcVar2 = (char *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             (local_3c,"menu/");
  std::operator+(local_20,pcVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_20);
  if (cVar1 == '\0') {
    uVar4 = 0;
  }
  else {
    iVar3 = thunk_FUN_00494e6c(0xc);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
      uVar4 = FUN_0072d856(pcVar2);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar4;
}


