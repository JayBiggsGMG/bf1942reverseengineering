// Function: FUN_00699240
// Address: 00699240


int * __thiscall FUN_00699240(int *param_1,int param_2)

{
  int iVar1;
  char local_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  *param_1 = param_2;
  iVar1 = *(int *)(param_2 + 8);
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = param_1;
  }
  param_1[2] = 0;
  *(int **)(param_2 + 8) = param_1;
  iVar1 = DAT_00a5c5e0;
  DAT_00a5c5e0 = DAT_00a5c5e0 + 1;
  sprintf(local_44,"tb:%d",iVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,local_44);
  (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0,0,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  iVar1 = (**(code **)(*DAT_009a99d4 + 0x1c))(4,0x2401,uStack_8);
  param_1[3] = iVar1;
  iVar1 = (**(code **)(*DAT_009a99d4 + 0x20))(4,0,uStack_10);
  param_1[4] = iVar1;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  return param_1;
}


