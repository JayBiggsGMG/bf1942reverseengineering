// Function: FUN_0061af90
// Address: 0061af90


undefined4 * __fastcall FUN_0061af90(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_00915348;
  param_1[1] = 1;
  iVar2 = 0x400;
  puVar1 = param_1;
  do {
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0);
  param_1[0x1002] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1003));
  return param_1;
}


