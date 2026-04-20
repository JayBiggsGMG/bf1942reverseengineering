/*
 * Program: BF1942_r.exe
 * Function: FUN_00687b44
 * Entry: 00687b44
 * Naming: address-based
 */


void FUN_00687b44(void)

{
  undefined1 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined1 local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  _vector_constructor_iterator_(in_ECX + 4,0x20,0x80,FUN_00686b52);
  *(undefined4 *)(in_ECX + 0x1004) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,PTR_DAT_00bfe018);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,local_20);
  local_24 = 0;
  FUN_00686cc4(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


