// Function: FUN_005f7700
// Address: 005f7700


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_005f7700(char *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *pcVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  iVar5 = 0;
  do {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
    if (*(int *)(param_1 + 0x18) != 0) {
      pcVar4 = "is active";
      if (iVar5 != DAT_0095970c) {
        pcVar4 = "";
      }
      pcVar1 = " is hidden ";
      if (param_1[0x20] == '\0') {
        pcVar1 = " ";
      }
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 4);
      cVar6 = ' ';
      p_Var7 = endl_exref;
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,iVar5);
      pbVar2 = std::operator<<(pbVar2,cVar6);
      pbVar2 = std::operator<<(pbVar2,pbVar3);
      pbVar2 = std::operator<<(pbVar2,pcVar1);
      pbVar2 = std::operator<<(pbVar2,pcVar4);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var7);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::
               basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               str(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_b8,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_80);
    iVar5 = iVar5 + 1;
    param_1 = param_1 + 0x20;
  } while (iVar5 < 0x80);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_b8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  return param_2;
}


