/*
 * Program: BF1942_r.exe
 * Function: FUN_006874ad
 * Entry: 006874ad
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006874ad(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char *pcVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *in_ECX;
  char *pcVar4;
  int iVar5;
  char cVar6;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var7;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar5 = 0;
  do {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,2);
    if (*(int *)(in_ECX + 0x18) != 0) {
      pcVar4 = "is active";
      if (iVar5 != DAT_00bfe01c) {
        pcVar4 = "";
      }
      pcVar1 = " is hidden ";
      if (in_ECX[0x20] == '\0') {
        pcVar1 = " ";
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 4);
      cVar6 = ' ';
      p_Var7 = endl_exref;
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)local_bc,iVar5);
      pbVar2 = std::operator<<(pbVar2,cVar6);
      pbVar2 = std::operator<<(pbVar2,pbVar3);
      pbVar2 = std::operator<<(pbVar2,pcVar1);
      pbVar2 = std::operator<<(pbVar2,pcVar4);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var7);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::
               basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               str(local_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_20,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_bc);
    iVar5 = iVar5 + 1;
    in_ECX = in_ECX + 0x20;
  } while (iVar5 < 0x80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return param_1;
}


