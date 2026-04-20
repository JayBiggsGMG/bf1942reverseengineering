/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424abf
 * Entry: 004045e3
 * Naming: address-based
 */


void thunk_FUN_00424abf(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *in_ECX;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var3;
  char *pcVar4;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_d8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (*in_ECX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"BFMainNewRend\\EventLogger.cpp");
    iVar1 = FUN_006018db(2,abStack_3c,0x55,abStack_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "beginLog with no file opened");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  }
  else {
    *(undefined1 *)((int)in_ECX + 0x46) = 1;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,3)
    ;
    pcVar4 = "<bf:log version=\"1.1\" xmlns:bf=\"http://www.dice.se/xmlns/bf/1.1\">";
    p_Var3 = endl_exref;
    p_Var5 = endl_exref;
    pbVar2 = std::operator<<(abStack_d8,"<?xml version=\"1.0\" encoding=\"iso-8859-1\"?>");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var3);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var5);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_e0);
    thunk_FUN_00424804(abStack_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_e0);
  }
  return;
}


