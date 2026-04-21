// Function: FUN_0040a0c0
// Address: 0040a0c0


void __fastcall FUN_0040a0c0(int *param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  if (*param_1 != 0) {
    if (*(char *)((int)param_1 + 0x45) != '\0') {
      FUN_00409d50();
    }
    *(undefined1 *)((int)param_1 + 0x46) = 0;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
    p_Var1 = endl_exref;
    this = std::operator<<(local_80,"</bf:log>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var1);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_88);
    FUN_00409c00(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


