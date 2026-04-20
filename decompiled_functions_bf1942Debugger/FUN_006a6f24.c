/*
 * Program: BF1942_r.exe
 * Function: FUN_006a6f24
 * Entry: 006a6f24
 * Naming: address-based
 */


undefined4
FUN_006a6f24(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int *param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  time_t tVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined8 local_10;
  
  pbVar6 = param_1;
  tVar8 = time(&local_10);
  local_10._4_4_ = (int)tVar8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin(local_2c)
  ;
  while( true ) {
    piVar3 = (int *)std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    end(local_2c);
    if (param_1 ==
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*piVar3)
    break;
    iVar5 = tolower((int)(char)*param_1);
    *param_1 = SUB41(iVar5,0);
    param_1 = param_1 + 1;
  }
  bVar1 = std::operator==(local_2c,"");
  if (!bVar1) {
    bVar1 = std::operator==(local_2c,"perm");
    if (!bVar1) {
      bVar1 = std::operator==(local_2c,"round");
      if (bVar1) {
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar6);
        iVar5 = atoi(pcVar4);
        *param_2 = iVar5;
        param_2[1] = 2;
        uVar7 = 1;
      }
      else {
        cVar2 = FUN_006a59ba(pbVar6);
        if (cVar2 == '\0') {
          uVar7 = 0;
        }
        else {
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::operator[](pbVar6,0);
          uVar7 = 1;
          if (*pcVar4 == ':') {
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      substr(pbVar6,(uint)local_48,1);
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar6);
            iVar5 = atoi(pcVar4);
            *param_2 = iVar5;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          }
          else {
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar6);
            iVar5 = atoi(pcVar4);
            *param_2 = iVar5 + local_10._4_4_;
          }
          param_2[1] = 0;
        }
      }
      goto LAB_006a705e;
    }
  }
  *param_2 = 0;
  uVar7 = 1;
  param_2[1] = 1;
LAB_006a705e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return uVar7;
}


