/*
 * Program: BF1942_r.exe
 * Function: FUN_005be7bf
 * Entry: 005be7bf
 * Naming: address-based
 */


undefined4 FUN_005be7bf(undefined4 param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var1;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_88 [128];
  int local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,3);
  local_8 = **(int **)(in_ECX + 0x208);
  if ((int *)local_8 != *(int **)(in_ECX + 0x208)) {
    do {
      p_Var1 = endl_exref;
      this = std::operator<<(local_88,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)(local_8 + 0x10));
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var1);
      FUN_00566803();
    } while (local_8 != *(int *)(in_ECX + 0x208));
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_90);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_90);
  return param_1;
}


