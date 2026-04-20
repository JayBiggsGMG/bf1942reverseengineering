/*
 * Program: BF1942_r.exe
 * Function: FUN_005b954f
 * Entry: 005b954f
 * Naming: address-based
 */


void FUN_005b954f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x94),param_1);
  uVar1 = (**(code **)(*DAT_00c54450 + 0x14))(param_1);
  FUN_005b911f(uVar1);
  if (param_1 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
     ) {
    (**(code **)(*(int *)param_1 + 4))();
  }
  return;
}


