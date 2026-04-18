// Function: FUN_00621670
// Address: 00621670


int FUN_00621670(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_3c [8];
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  undefined4 *local_8;
  undefined4 local_4;
  
  local_34[0] = param_1._0_1_;
  local_30 = (undefined4 *)FUN_0045baf0(0x34);
  if (local_30 != (undefined4 *)0x0) {
    *local_30 = 0;
  }
  if (local_30 + 1 != (undefined4 *)0x0) {
    local_30[1] = 0;
  }
  if (local_30 + 2 != (undefined4 *)0x0) {
    local_30[2] = 0;
  }
  *(undefined1 *)((int)local_30 + 0x31) = 0;
  *(undefined1 *)(local_30 + 0xc) = 1;
  *(undefined1 *)((int)local_30 + 0x31) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,param_1);
  FUN_00620e80(local_34);
  piVar2 = (int *)FUN_006211c0(local_3c,local_28);
  iVar1 = *piVar2;
  FUN_00620d30(&param_1,*local_8,local_8);
  FUN_0045bb60(local_8);
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  FUN_00620d30(&param_1,*local_30,local_30);
  FUN_0045bb60(local_30);
  return iVar1 + 0x28;
}


