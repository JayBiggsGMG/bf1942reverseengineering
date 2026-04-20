/*
 * Program: BF1942_r.exe
 * Function: FUN_00532658
 * Entry: 00532658
 * Naming: address-based
 */


void FUN_00532658(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  int *local_c;
  undefined4 local_8;
  
  local_c = (int *)FUN_0052bb85();
  local_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  (**(code **)(*DAT_00c285d8 + 0x10))(local_10);
  if ((local_c != (int *)0x0) && (piVar1 = (int *)*local_c, piVar1 != local_c)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar1 + 3));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_2c,"\n");
      piVar1 = (int *)*piVar1;
    } while (piVar1 != local_c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  FUN_00532497();
  return;
}


