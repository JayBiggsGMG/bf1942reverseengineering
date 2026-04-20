/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042509d
 * Entry: 00404db8
 * Naming: address-based
 */


void thunk_FUN_0042509d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,float *param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *in_ECX;
  float fVar3;
  char *pcVar4;
  char *pcVar5;
  float fVar6;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var7;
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
    iVar1 = FUN_006018db(2,abStack_3c,0x11d,abStack_58);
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
    pcVar5 = "\">";
    pbVar2 = std::operator<<(abStack_d8,"    <bf:param type=\"vec3\" name=\"");
    pbVar2 = std::operator<<(pbVar2,param_1);
    std::operator<<(pbVar2,pcVar5);
    fVar6 = param_2[2];
    fVar3 = param_2[1];
    pcVar4 = "/";
    pcVar5 = "/";
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (abStack_d8,*param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar6);
    p_Var7 = endl_exref;
    pbVar2 = std::operator<<(abStack_d8,"</bf:param>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var7);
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


