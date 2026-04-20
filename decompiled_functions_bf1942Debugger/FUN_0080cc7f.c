/*
 * Program: BF1942_r.exe
 * Function: FUN_0080cc7f
 * Entry: 0080cc7f
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0080cc7f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = thunk_FUN_00494e6c(8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0087bbc1(param_3);
  }
  puVar3 = (undefined4 *)FUN_00809df1(param_2);
  *puVar3 = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,"UCConstant created");
  return param_1;
}


