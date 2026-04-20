/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4a90
 * Entry: 006b4a90
 * Naming: address-based
 */


void FUN_006b4a90(void)

{
  int iVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  int *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_20,"MOVE");
  if (iVar1 == 0) {
    *in_EDX = 1;
  }
  else {
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_20,"ROTATE");
    if (iVar1 == 0) {
      *in_EDX = 2;
    }
    else {
      iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_20,"SCALE");
      *in_EDX = (-(uint)(iVar1 != 0) & 0xfffffffd) + 3;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


