/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb51f
 * Entry: 008cb51f
 * Naming: address-based
 */


bool FUN_008cb51f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char cVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"8BitPow2.raw");
  std::operator+(local_24,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  FUN_00604db6();
  cVar1 = FUN_00605358(local_24,0,1,0);
  if (cVar1 != '\0') {
    FUN_00604e47(in_ECX[3],*in_ECX * *in_ECX);
  }
  thunk_FUN_00604d7c();
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return cVar1 != '\0';
}


