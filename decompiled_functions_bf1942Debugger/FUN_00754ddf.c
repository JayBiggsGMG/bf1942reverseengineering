/*
 * Program: BF1942_r.exe
 * Function: FUN_00754ddf
 * Entry: 00754ddf
 * Naming: address-based
 */


void FUN_00754ddf(uint param_1)

{
  int in_ECX;
  undefined **local_44 [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0x1fffffffU - *(int *)(in_ECX + 8) < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"list<T> too long");
    thunk_FUN_004179ae(local_20);
    local_44[0] = &PTR_LAB_00af412c;
    std::exception::_Raise((exception *)local_44);
    local_44[0] = &PTR_LAB_00af412c;
    thunk_FUN_004179d9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}


