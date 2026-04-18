// Function: FUN_0072b4a0
// Address: 0072b4a0


undefined4
FUN_0072b4a0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  local_4 = 0;
  piVar2 = (int *)FUN_00720b80(local_28,local_20);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (*(int *)(iVar1 + 0x28) == 0) {
    return 0;
  }
  uVar3 = (**(code **)(*DAT_00a78610 + 0x48))(*(int *)(iVar1 + 0x28),param_2);
  return uVar3;
}


