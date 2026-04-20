/*
 * Program: BF1942_r.exe
 * Function: FUN_0068a91c
 * Entry: 0068a91c
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0068a91c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  int *local_c;
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  local_c = (int *)thunk_FUN_0042a3f7();
  local_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"texture/");
  (**(code **)(*DAT_00c4d2a0 + 0x28))(local_48,1,local_10);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  if ((local_c != (int *)0x0) && (piVar1 = (int *)*local_c, piVar1 != local_c)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar1 + 2));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_2c,"\n");
      piVar1 = (int *)*piVar1;
    } while (piVar1 != local_c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_2c);
  thunk_FUN_0042d668();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return param_1;
}


