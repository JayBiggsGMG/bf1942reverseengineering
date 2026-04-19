// Function: FUN_00644530
// Address: 00644530


undefined4
FUN_00644530(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  cVar1 = FUN_006444a0(param_1,local_38);
  if ((cVar1 != '\0') && (bVar2 = std::operator!=(local_38,"[CubeMap]"), !bVar2)) {
    iVar6 = 0;
    while ((cVar1 = FUN_006444a0(param_1,param_2), cVar1 != '\0' &&
           (uVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find(param_2,"=",0), uVar3 != *(uint *)npos_exref))) {
      uVar3 = uVar3 + 1;
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                         (param_2,uVar3);
      cVar1 = *pcVar4;
      while (cVar1 == ' ') {
        uVar3 = uVar3 + 1;
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 at(param_2,uVar3);
        cVar1 = *pcVar4;
      }
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(param_2,(uint)local_1c,uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      iVar6 = iVar6 + 1;
      param_2 = param_2 + 0x1c;
      if (5 < iVar6) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        return 1;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 0;
}


