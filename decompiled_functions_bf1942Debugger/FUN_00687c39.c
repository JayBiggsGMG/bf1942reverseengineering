/*
 * Program: BF1942_r.exe
 * Function: FUN_00687c39
 * Entry: 00687c39
 * Naming: address-based
 */


undefined4 FUN_00687c39(undefined4 param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  code *pcVar4;
  uint uVar5;
  char *pcVar6;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,3);
  if (param_2 == (int *)0x0) {
    std::operator<<(local_a0,"No object");
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x2c))();
    if (*(int *)(iVar1 + 0x14) == 0) {
      pcVar6 = "\"Untitled\"";
      pbVar3 = local_a0;
      pcVar4 = operator<<_exref;
    }
    else {
      pcVar6 = "\"";
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_2 + 0x2c))(&DAT_00b0b8a8);
      pcVar4 = operator<<_exref;
      pbVar3 = std::operator<<(local_a0,"\"");
      pbVar3 = std::operator<<(pbVar3,pbVar2);
    }
    (*pcVar4)(pbVar3,pcVar6);
    uVar5 = param_2[0x12];
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_006876e2(local_20,param_2[0x13]);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)
             (*pcVar4)(local_a0," with ID ",uVar5," of template ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar4)(pbVar3);
    std::operator<<(pbVar3,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_a8);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a8);
  return param_1;
}


