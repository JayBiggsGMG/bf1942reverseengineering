// Function: FUN_0069c300
// Address: 0069c300


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_0069c300(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  uint local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  bVar3 = true;
  bVar2 = false;
  local_4 = param_2;
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  if (param_2 < uVar4) {
    do {
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                         ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,param_2);
      cVar1 = *pcVar5;
      if (cVar1 == ' ') {
        if (bVar2) {
LAB_0069c368:
          bVar3 = false;
          if ((in_stack_00000020 != '\0') && ((cVar1 < '0' || ('9' < cVar1)))) {
            local_4 = 0xffffffff;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (param_1,local_20);
            *(uint *)(param_1 + 0x1c) = local_4;
            goto LAB_0069c483;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_20,cVar1);
          local_4 = local_4 + 1;
        }
        else {
          if (!bVar3) break;
          bVar3 = false;
        }
      }
      else {
        if (cVar1 != '\'') goto LAB_0069c368;
        if (bVar2) break;
        bVar2 = true;
      }
      param_2 = param_2 + 1;
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    } while (param_2 < uVar4);
  }
  bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_20);
  if (bVar3) {
    local_4 = 0xffffffff;
  }
  else if (in_stack_00000020 == '\0') {
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       (local_20,0);
    if (*pcVar5 != '\'') {
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+((char *)local_3c,
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&DAT_008d3654);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_20,pbVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_20);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       (local_20,uVar4 - 1);
    if (*pcVar5 != '\'') {
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_3c,(char *)local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_20,pbVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_20);
  *(uint *)(param_1 + 0x1c) = local_4;
LAB_0069c483:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return param_1;
}


