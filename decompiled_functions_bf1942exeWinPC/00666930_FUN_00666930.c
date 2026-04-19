// Function: FUN_00666930
// Address: 00666930


undefined4 * __thiscall FUN_00666930(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *param_1 = &PTR_FUN_00919c48;
  param_1[1] = 0;
  uStack_2c = 0x666953;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_2);
  uStack_2c = 2;
  uVar1 = (**(code **)(*DAT_009a2380 + 0xc))(local_1c,3);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    param_1[1] = 0;
  }
  param_1[1] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_2c);
  return param_1;
}


