// Function: FUN_00727d60
// Address: 00727d60


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00727d60(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077eff0(param_3,param_4,param_5,param_6);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_2);
  local_4 = 0;
  piVar3 = (int *)FUN_00720b80(local_28,local_20);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,"UCXInverse created");
  return param_1;
}


