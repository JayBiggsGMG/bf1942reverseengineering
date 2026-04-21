// Function: FUN_006a2600
// Address: 006a2600


undefined4 * __thiscall FUN_006a2600(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0091d03c;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00401170();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x9e),"");
  param_1[0xa6] = 0x38e7;
  *(undefined1 *)(param_1 + 0xa7) = 0;
  *(undefined1 *)((int)param_1 + 0x29d) = 0;
  param_1[0xa8] = 0;
  *(undefined1 *)(param_1 + 0xa9) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xaa));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb1));
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0xb9] = iVar1;
  param_1[0xba] = 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined1 *)((int)param_1 + 0x2ed) = 1;
  FUN_0060c7b0(&param_2,&param_2);
  FUN_0060c7b0(&param_2,&param_2);
  *(undefined1 *)(param_1 + 0xc2) = 0;
  *(undefined1 *)((int)param_1 + 0x309) = 0;
  param_1[0xc3] = 0;
  param_1[199] = 0x3dcccccd;
  param_1[0xc9] = 0x3dcccccd;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  *(undefined1 *)(param_1 + 0xc6) = 0;
  *(undefined1 *)((int)param_1 + 0x319) = 0;
  param_1[200] = 0;
  param_1[2] = param_2;
  return param_1;
}


