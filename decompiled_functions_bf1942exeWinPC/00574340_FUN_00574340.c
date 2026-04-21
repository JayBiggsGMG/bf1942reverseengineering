// Function: FUN_00574340
// Address: 00574340


int FUN_00574340(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  int *local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_00648850(local_28,local_20);
  iVar1 = *piVar2;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar1 + 0x28;
}


