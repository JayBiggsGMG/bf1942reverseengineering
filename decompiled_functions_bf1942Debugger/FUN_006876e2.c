/*
 * Program: BF1942_r.exe
 * Function: FUN_006876e2
 * Entry: 006876e2
 * Naming: address-based
 */


undefined4 FUN_006876e2(undefined4 param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_84 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,3);
  if (param_2 == (int *)0x0) {
    std::operator<<(local_84,"No object template");
  }
  else {
    iVar1 = *DAT_00c285d8;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0xc))();
    pcVar3 = (char *)(**(code **)(iVar1 + 0x14))();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0x14))("\" of primitive ");
    pbVar5 = std::operator<<(local_84,"\"");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar3);
    std::operator<<(pbVar5,pbVar2);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_8c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_8c);
  return param_1;
}


