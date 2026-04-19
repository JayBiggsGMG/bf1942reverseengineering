// Function: FUN_0060bea0
// Address: 0060bea0


undefined4
FUN_0060bea0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  time_t tVar7;
  undefined8 local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbVar6 = param_1;
  tVar7 = time(&local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             ((int)&local_3c + 4),param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             ((int)&local_3c + 4));
  piVar2 = (int *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::end((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)((int)&local_3c + 4));
  if (param_1 !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*piVar2) {
    do {
      iVar3 = tolower((int)(char)*param_1);
      *param_1 = SUB41(iVar3,0);
      param_1 = param_1 + 1;
      piVar2 = (int *)std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      end((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)((int)&local_3c + 4));
    } while (param_1 !=
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*piVar2
            );
  }
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)((int)&local_3c + 4),"");
  if ((bVar1) ||
     (bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)((int)&local_3c + 4),"perm"), bVar1)) {
    *param_2 = 0;
    param_2[1] = 1;
  }
  else {
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)((int)&local_3c + 4),"round");
    if (bVar1) {
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar6);
      iVar3 = atoi(pcVar4);
      *param_2 = iVar3;
      param_2[1] = 2;
    }
    else {
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(pbVar6,'-',0);
      if (uVar5 != 0xffffffff) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   ((int)&local_3c + 4));
        return 0;
      }
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](pbVar6,0);
      if (*pcVar4 == ':') {
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(pbVar6,(uint)local_1c,1);
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar6);
        iVar3 = atoi(pcVar4);
        *param_2 = iVar3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        param_2[1] = 0;
      }
      else {
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar6);
        iVar3 = atoi(pcVar4);
        *param_2 = iVar3 + (int)tVar7;
        param_2[1] = 0;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             ((int)&local_3c + 4));
  return 1;
}


