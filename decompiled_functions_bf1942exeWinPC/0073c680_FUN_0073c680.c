// Function: FUN_0073c680
// Address: 0073c680


undefined4 __thiscall FUN_0073c680(int param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar2;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x170), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x174) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*(int *)(iVar1 + uVar2 * 4) + 0x14));
    p_Var3 = endl_exref;
    this = std::operator<<(local_80,local_a4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_2;
}


