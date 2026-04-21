// Function: FUN_0059c120
// Address: 0059c120


int FUN_0059c120(basic_istream<char,struct_std::char_traits<char>_> *param_1,int param_2,
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                *param_3,int param_4,
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                *param_5,int param_6)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  int local_cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  local_cc = 0;
  bVar1 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
  if (!bVar1) {
    param_2 = param_2 - (int)param_3;
    do {
      if (param_4 <= local_cc) {
        return local_cc;
      }
      bVar1 = false;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0,"_");
      std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,ws_exref);
      bVar2 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
      if (bVar2) {
LAB_0059c228:
        uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(param_3);
        if (uVar5 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
          return local_cc;
        }
      }
      else {
        do {
          iVar4 = std::basic_istream<char,struct_std::char_traits<char>_>::get(param_1);
          if (iVar4 == -1) break;
          if ((!bVar1) && ((iVar4 == 0x20 || (iVar4 == 9)))) goto LAB_0059c228;
          if (iVar4 == 0x22) {
            if (bVar1) goto LAB_0059c238;
            bVar1 = true;
          }
          else {
            if ((!bVar1) && ((iVar4 == 0x20 || (iVar4 == 9)))) goto LAB_0059c228;
            pcVar8 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[](local_c0,0);
            *pcVar8 = (char)iVar4;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator+=(param_3,local_c0);
          }
          bVar2 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
        } while (!bVar2);
        if (!bVar1) goto LAB_0059c228;
      }
LAB_0059c238:
      bVar2 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
      if ((bVar2) && (bVar1)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_5,"no closing \'\"\'!");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        return -1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_3 + param_2,param_3);
      if (local_cc < param_6) {
        if (bVar1) {
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_88,3);
          pcVar8 = "!";
          pbVar6 = std::operator<<(local_80,"\'\"\' not allowed in arg ");
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar6,local_cc);
          std::operator<<(pbVar6,pcVar8);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::
                   basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::str(local_88);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_5,pbVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          _vbase_destructor_(local_88);
LAB_0059c2e5:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
          return -1;
        }
      }
      else {
        cVar3 = FUN_0059bf40(param_3,param_3 + param_2,param_5);
        if (cVar3 == '\0') goto LAB_0059c2e5;
      }
      local_cc = local_cc + 1;
      param_3 = param_3 + 0x1c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
      bVar1 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
    } while (!bVar1);
  }
  return local_cc;
}


