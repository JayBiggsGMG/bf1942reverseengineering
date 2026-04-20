/*
 * Program: BF1942_r.exe
 * Function: FUN_007700c8
 * Entry: 007700c8
 * Naming: address-based
 */


void FUN_007700c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  char local_10 [12];
  
  *in_ECX = param_1;
  iVar1 = *(int *)(param_1 + 8);
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = in_ECX;
  }
  in_ECX[2] = 0;
  *(int **)(param_1 + 8) = in_ECX;
  iVar1 = DAT_00d07848;
  DAT_00d07848 = DAT_00d07848 + 1;
  sprintf(local_10,"tb:%d",iVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,local_10);
  (**(code **)(*DAT_00c549c4 + 0x14))(local_2c,0,0,local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  iVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(4,0x2401,param_2);
  in_ECX[3] = iVar1;
  iVar1 = (**(code **)(*DAT_00c549c4 + 0x20))(4,0,param_3);
  in_ECX[4] = iVar1;
  (**(code **)(*DAT_00c549c4 + 0x18))();
  return;
}


