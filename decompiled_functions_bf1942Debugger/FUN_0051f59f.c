/*
 * Program: BF1942_r.exe
 * Function: FUN_0051f59f
 * Entry: 0051f59f
 * Naming: address-based
 */


void FUN_0051f59f(uint param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar1 = thunk_FUN_004732a2();
  local_8 = 0;
  if (*(int **)(iVar1 + 4) != (int *)0x0) {
    local_8 = **(int **)(iVar1 + 4);
  }
  iVar1 = thunk_FUN_004732a2();
  if (param_1 < *(uint *)(iVar1 + 8)) {
    FUN_0051ee52(param_1);
    thunk_FUN_0047f4cd(local_8 + 8);
    thunk_FUN_00470831();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\serverAdmin.cpp");
    iVar1 = FUN_006018db(0,local_24,0x1e5,local_40);
    p_Var2 = endl_exref;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Voted map not in maplist anymore!");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return;
}


