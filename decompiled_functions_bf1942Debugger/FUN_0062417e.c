/*
 * Program: BF1942_r.exe
 * Function: FUN_0062417e
 * Entry: 0062417e
 * Naming: address-based
 */


undefined4
FUN_0062417e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  size_t sVar7;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  sVar7 = 2;
  pcVar6 = "v_";
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  iVar3 = _strnicmp(pcVar2,pcVar6,sVar7);
  if (iVar3 == 0) {
    cVar1 = FUN_00624126(param_1,param_2);
    if (cVar1 == '\0') {
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,3)
      ;
      pcVar2 = "Unknown variable ";
LAB_0062421d:
      pcVar6 = "!";
      pbVar4 = std::operator<<(local_a0,pcVar2);
      pbVar4 = std::operator<<(pbVar4,param_1);
      std::operator<<(pbVar4,pcVar6);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::
               basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               str(local_a8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_3,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_a8);
      return 0;
    }
  }
  else {
    sVar7 = 2;
    pcVar6 = "c_";
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar3 = _strnicmp(pcVar2,pcVar6,sVar7);
    if (iVar3 == 0) {
      cVar1 = FUN_006240ce(param_1,param_2);
      if (cVar1 == '\0') {
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_a8,3);
        pcVar2 = "Unknown constant ";
        goto LAB_0062421d;
      }
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,param_1);
      FUN_006240ce(param_2,param_2);
    }
  }
  return 1;
}


