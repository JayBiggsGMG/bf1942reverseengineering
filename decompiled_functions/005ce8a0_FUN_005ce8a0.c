// Function: FUN_005ce8a0
// Address: 005ce8a0


int FUN_005ce8a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  int *local_90;
  int *local_88;
  int *local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_5c [8];
  undefined4 local_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  int *piStack_34;
  int *local_2c;
  int *local_20;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  local_54 = *param_1;
  local_90 = (int *)0x0;
  local_88 = (int *)0x0;
  local_7c = (int *)0x0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  FUN_005ad350(local_ac);
  piVar2 = (int *)FUN_005ce990(local_5c,&local_54);
  iVar1 = *piVar2;
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))();
  }
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))();
  }
  if (piStack_34 != (int *)0x0) {
    (**(code **)(*piStack_34 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  if (local_7c != (int *)0x0) {
    (**(code **)(*local_7c + 4))();
  }
  if (local_88 != (int *)0x0) {
    (**(code **)(*local_88 + 4))();
  }
  if (local_90 != (int *)0x0) {
    (**(code **)(*local_90 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  return iVar1 + 0x10;
}


