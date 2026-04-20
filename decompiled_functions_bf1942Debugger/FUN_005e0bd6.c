/*
 * Program: BF1942_r.exe
 * Function: FUN_005e0bd6
 * Entry: 005e0bd6
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_005e0bd6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var6;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar3 = 0;
  for (puVar4 = *(undefined4 **)(in_ECX + 0x1f0); puVar4 != *(undefined4 **)(in_ECX + 500);
      puVar4 = puVar4 + 1) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,2);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar4
    ;
    pcVar5 = " ";
    p_Var6 = endl_exref;
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)local_bc,iVar3);
    pbVar1 = std::operator<<(pbVar1,pcVar5);
    pbVar1 = std::operator<<(pbVar1,pbVar2);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var6);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::
             basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             str(local_bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_bc);
    iVar3 = iVar3 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return param_1;
}


