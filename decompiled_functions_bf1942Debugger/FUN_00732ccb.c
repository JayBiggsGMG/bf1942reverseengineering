/*
 * Program: BF1942_r.exe
 * Function: FUN_00732ccb
 * Entry: 00732ccb
 * Naming: address-based
 */


undefined4 FUN_00732ccb(undefined4 param_1,undefined2 *param_2)

{
  u_short uVar1;
  char *cp;
  ulong uVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [20];
  int local_10;
  u_short local_8 [2];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  memset(param_2,0,0x10);
  (**(code **)(*in_ECX + 0x20))(param_1,local_24,local_8);
  if (local_10 == 0) {
    *(undefined4 *)(param_2 + 2) = 0;
  }
  else {
    cp = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   (local_24);
    uVar2 = inet_addr(cp);
    *(ulong *)(param_2 + 2) = uVar2;
  }
  *param_2 = 2;
  uVar1 = htons(local_8[0]);
  param_2[1] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return 1;
}


