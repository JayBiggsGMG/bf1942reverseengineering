// Function: FUN_00509400
// Address: 00509400


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00509400(basic_ostream<char,struct_std::char_traits<char>_> *param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar3;
  
  if (param_2 == (int *)0x0) {
    std::operator<<(param_1,"NoObject");
    return param_1;
  }
  iVar1 = (**(code **)(*param_2 + 0x2c))();
  if (*(int *)(iVar1 + 0x14) != 0) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0x2c))();
    std::operator<<(param_1,pbVar2);
    return param_1;
  }
  uVar3 = param_2[0x12];
  this = std::operator<<(param_1,"id");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
  return param_1;
}


