/*
 * Program: BF1942_r.exe
 * Function: FUN_00773a8c
 * Entry: 00773a8c
 * Naming: address-based
 */


undefined4 FUN_00773a8c(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint in_EDX;
  char in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  uint local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  char local_10;
  undefined3 uStack_f;
  undefined4 local_c;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  local_5 = '\0';
  bVar2 = true;
  local_30 = in_EDX;
  while( true ) {
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004);
    if (uVar3 <= in_EDX) break;
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004,in_EDX);
    cVar1 = *pcVar4;
    _local_10 = CONCAT31(uStack_f,cVar1);
    if (cVar1 == ' ') {
      if (local_5 == '\0') {
        if (!bVar2) break;
        bVar2 = false;
      }
      else {
LAB_00773ade:
        bVar2 = false;
        if ((in_stack_00000020 != '\0') && ((cVar1 < '0' || ('9' < cVar1)))) goto LAB_00773b17;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_4c,cVar1);
        local_30 = local_30 + 1;
      }
    }
    else {
      if (cVar1 != '\'') goto LAB_00773ade;
      if (local_5 != '\0') break;
      local_5 = '\x01';
    }
    in_EDX = in_EDX + 1;
  }
  bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_4c);
  if (bVar2) {
LAB_00773b17:
    local_30 = 0xffffffff;
  }
  else if (in_stack_00000020 == '\0') {
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       (local_4c,0);
    if (*pcVar4 != '\'') {
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+((char *)local_2c,
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&DAT_00b07a44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_4c,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_4c);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       (local_4c,uVar3 - 1);
    if (*pcVar4 != '\'') {
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_2c,(char *)local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_4c,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
  }
  FUN_00773a70(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return local_c;
}


