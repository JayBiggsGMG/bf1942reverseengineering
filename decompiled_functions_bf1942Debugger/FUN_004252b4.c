/*
 * Program: BF1942_r.exe
 * Function: FUN_004252b4
 * Entry: 004252b4
 * Naming: address-based
 */


void FUN_004252b4(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var2;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_d8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*in_ECX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMainNewRend\\EventLogger.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x66,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "endLog with no file opened");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  else {
    if (*(char *)((int)in_ECX + 0x45) != '\0') {
      thunk_FUN_00424bed();
    }
    *(undefined1 *)((int)in_ECX + 0x46) = 0;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,3);
    p_Var2 = endl_exref;
    this = std::operator<<(local_d8,"</bf:log>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var2);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_e0);
    thunk_FUN_00424804(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_e0);
  }
  return;
}


