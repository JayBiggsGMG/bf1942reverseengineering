// Function: FUN_005f7ea0
// Address: 005f7ea0


undefined4 FUN_005f7ea0(undefined4 param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  code *pcVar4;
  uint uVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  if (param_2 == (int *)0x0) {
    std::operator<<(local_80,"No object");
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x2c))();
    if (*(int *)(iVar1 + 0x14) == 0) {
      pcVar6 = "\"Untitled\"";
      pbVar3 = local_80;
      pcVar4 = operator<<_exref;
    }
    else {
      pcVar6 = "\"";
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_2 + 0x2c))(&DAT_008d58e4);
      pcVar4 = operator<<_exref;
      pbVar3 = std::operator<<(local_80,"\"");
      pbVar3 = std::operator<<(pbVar3,pbVar2);
    }
    (*pcVar4)(pbVar3,pcVar6);
    uVar5 = param_2[0x12];
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_005f7930(abStack_a4,param_2[0x13]);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)
             (*pcVar4)(local_80," with ID ",uVar5," of template ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar4)(pbVar3);
    std::operator<<(pbVar3,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


