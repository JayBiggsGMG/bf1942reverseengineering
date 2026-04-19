// Function: FUN_005bc310
// Address: 005bc310


bool __thiscall FUN_005bc310(int param_1,int param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  iVar4 = param_2;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_2 + 8);
  piVar5 = (int *)FUN_007230f0(&param_2,pbVar1);
  param_2 = *piVar5;
  iVar2 = *(int *)(param_1 + 0x2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar1);
  local_4 = 0;
  piVar5 = (int *)FUN_00720b80(local_28,local_20);
  iVar3 = *piVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(int *)(iVar3 + 0x28) = iVar4;
  return param_2 == iVar2;
}


