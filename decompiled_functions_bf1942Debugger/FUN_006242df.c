/*
 * Program: BF1942_r.exe
 * Function: FUN_006242df
 * Entry: 006242df
 * Naming: address-based
 */


int FUN_006242df(basic_istream<char,struct_std::char_traits<char>_> *param_1,int param_2,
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
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_c4 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  int local_8;
  
  local_8 = 0;
  bVar1 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
  if (!bVar1) {
    param_2 = param_2 - (int)param_3;
    do {
      if (param_4 <= local_8) {
        return local_8;
      }
      bVar1 = false;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"_");
      std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,ws_exref);
      bVar2 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
      if (bVar2) {
LAB_006243cb:
        uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                size(param_3);
        if (uVar5 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          return local_8;
        }
      }
      else {
        do {
          iVar4 = std::basic_istream<char,struct_std::char_traits<char>_>::get(param_1);
          if (iVar4 == -1) break;
          if ((!bVar1) && ((iVar4 == 0x20 || (iVar4 == 9)))) goto LAB_006243cb;
          if (iVar4 == 0x22) {
            if (bVar1) goto LAB_006243dc;
            bVar1 = true;
          }
          else {
            if ((!bVar1) && ((iVar4 == 0x20 || (iVar4 == 9)))) goto LAB_006243cb;
            pcVar8 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator[](local_28,0);
            *pcVar8 = (char)iVar4;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator+=(param_3,local_28);
          }
          bVar2 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
        } while (!bVar2);
        if (!bVar1) goto LAB_006243cb;
      }
LAB_006243dc:
      bVar2 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
      if ((bVar2) && (bVar1)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_5,"no closing \'\"\'!");
LAB_00624485:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        return -1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_3 + param_2,param_3);
      if (local_8 < param_6) {
        if (bVar1) {
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_cc,3);
          pcVar8 = "!";
          iVar4 = local_8;
          pbVar6 = std::operator<<(local_c4,"\'\"\' not allowed in arg ");
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar4)
          ;
          std::operator<<(pbVar6,pcVar8);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::
                   basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::str(local_cc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_5,pbVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          _vbase_destructor_(local_cc);
          goto LAB_00624485;
        }
      }
      else {
        cVar3 = FUN_0062417e(param_3,param_3 + param_2,param_5);
        if (cVar3 == '\0') goto LAB_00624485;
      }
      local_8 = local_8 + 1;
      param_3 = param_3 + 0x1c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      bVar1 = std::ios_base::eof((ios_base *)(param_1 + *(int *)(*(int *)param_1 + 4)));
    } while (!bVar1);
  }
  return local_8;
}


