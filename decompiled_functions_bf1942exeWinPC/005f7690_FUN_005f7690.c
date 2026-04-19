// Function: FUN_005f7690
// Address: 005f7690


void FUN_005f7690(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  
  iVar1 = FUN_005f7650(param_1);
  if (-1 < iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_009bfcf0,param_1);
    DAT_0095970c = iVar1;
  }
  return;
}


