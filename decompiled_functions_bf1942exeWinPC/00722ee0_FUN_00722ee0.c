// Function: FUN_00722ee0
// Address: 00722ee0


undefined4 __thiscall FUN_00722ee0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  piVar1 = *(int **)(param_1 + 0x2c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar2 + 3));
    p_Var3 = endl_exref;
    this = std::operator<<(local_80,local_a4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    FUN_006022e0();
    piVar1 = *(int **)(param_1 + 0x2c);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_2;
}


