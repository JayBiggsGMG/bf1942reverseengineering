/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424e06
 * Entry: 0040bcc1
 * Naming: address-based
 */


void thunk_FUN_00424e06(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *in_ECX;
  char *pcVar3;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var4;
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
    iVar1 = FUN_006018db(2,abStack_3c,0x103,abStack_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "addEventParam with no file opened");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  }
  else {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,3)
    ;
    pcVar3 = "\">";
    pbVar2 = std::operator<<(abStack_d8,"    <bf:param type=\"string\" name=\"");
    pbVar2 = std::operator<<(pbVar2,param_1);
    std::operator<<(pbVar2,pcVar3);
    thunk_FUN_00424719();
    p_Var4 = endl_exref;
    pbVar2 = std::operator<<(abStack_d8,"</bf:param>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var4);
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


