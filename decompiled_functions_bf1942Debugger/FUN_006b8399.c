/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8399
 * Entry: 006b8399
 * Naming: address-based
 */


undefined4 FUN_006b8399(void)

{
  int iVar1;
  float *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = _finite((double)*in_ECX);
  if (((iVar1 != 0) && (iVar1 = _finite((double)in_ECX[1]), iVar1 != 0)) &&
     (iVar1 = _finite((double)in_ECX[2]), iVar1 != 0)) {
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\Math\\Debug.cpp");
  iVar1 = FUN_006018db(2,local_3c,0xf,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "checkVec3ForNan");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


