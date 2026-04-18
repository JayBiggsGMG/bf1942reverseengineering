// Function: FUN_005f7930
// Address: 005f7930


undefined4 FUN_005f7930(undefined4 param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  if (param_2 == (int *)0x0) {
    std::operator<<(local_80,"No object template");
  }
  else {
    iVar1 = *DAT_0097d768;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0xc))();
    pcVar3 = (char *)(**(code **)(iVar1 + 0x14))();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0x14))("\" of primitive ");
    pbVar5 = std::operator<<(local_80,"\"");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar3);
    std::operator<<(pbVar5,pbVar2);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


