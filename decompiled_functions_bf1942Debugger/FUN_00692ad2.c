/*
 * Program: BF1942_r.exe
 * Function: FUN_00692ad2
 * Entry: 00692ad2
 * Naming: address-based
 */


undefined4 FUN_00692ad2(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pcVar1 = (char *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             (local_3c,"menu/");
  std::operator+(local_20,pcVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  iVar2 = thunk_FUN_00494e6c(8);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    uVar3 = FUN_0072da98(pcVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar3;
}


