// Function: FUN_00409cb0
// Address: 00409cb0


void __fastcall FUN_00409cb0(int *param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var2;
  char *pcVar3;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  if (*param_1 != 0) {
    *(undefined1 *)((int)param_1 + 0x46) = 1;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
    pcVar3 = "<bf:log version=\"1.1\" xmlns:bf=\"http://www.dice.se/xmlns/bf/1.1\">";
    p_Var2 = endl_exref;
    p_Var4 = endl_exref;
    pbVar1 = std::operator<<(local_80,"<?xml version=\"1.0\" encoding=\"iso-8859-1\"?>");
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var2);
    pbVar1 = std::operator<<(pbVar1,pcVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var4);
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


