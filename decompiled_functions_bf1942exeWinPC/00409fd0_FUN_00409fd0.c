// Function: FUN_00409fd0
// Address: 00409fd0


void __thiscall
FUN_00409fd0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            float *param_3)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  float fVar2;
  char *pcVar3;
  char *pcVar4;
  float fVar5;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  if (*param_1 != 0) {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
    pcVar4 = "\">";
    pbVar1 = std::operator<<(local_80,"    <bf:param type=\"vec3\" name=\"");
    pbVar1 = std::operator<<(pbVar1,param_2);
    std::operator<<(pbVar1,pcVar4);
    fVar5 = param_3[2];
    fVar2 = param_3[1];
    pcVar3 = "/";
    pcVar4 = "/";
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_80,*param_3);
    pbVar1 = std::operator<<(pbVar1,pcVar4);
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar2);
    pbVar1 = std::operator<<(pbVar1,pcVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar5);
    p_Var6 = endl_exref;
    pbVar1 = std::operator<<(local_80,"</bf:param>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var6);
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


