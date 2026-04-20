/*
 * Program: BF1942_r.exe
 * Function: FUN_008010ff
 * Entry: 008010ff
 * Naming: address-based
 */


undefined4 FUN_008010ff(undefined4 param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var1;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a4 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac,3);
  local_8 = **(int **)(in_ECX + 0x2c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x2c)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(local_8 + 0xc));
      p_Var1 = endl_exref;
      this = std::operator<<(local_a4,local_24);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      FUN_007ff80b();
    } while (local_8 != *(int *)(in_ECX + 0x2c));
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_ac);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_ac);
  return param_1;
}


