/*
 * Program: BF1942_r.exe
 * Function: FUN_00700966
 * Entry: 00700966
 * Naming: address-based
 */


bool FUN_00700966(void)

{
  undefined4 uVar1;
  int in_ECX;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  uVar1 = FUN_007005e3();
  local_8 = FUN_007005e3();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  uVar1 = (**(code **)(*DAT_00c549c4 + 0xb4))
                    (uVar1,local_8,1,*(undefined4 *)(in_ECX + 0x34),0x42,local_24,0);
  FUN_00700757(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  bVar2 = *(int *)(in_ECX + 0x24) != 0;
  if (bVar2) {
    *(undefined4 *)(in_ECX + 0x30) = 3;
  }
  return bVar2;
}


