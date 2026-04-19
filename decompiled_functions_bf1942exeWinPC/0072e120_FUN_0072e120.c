// Function: FUN_0072e120
// Address: 0072e120


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0072e120(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(param_2);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x6c))();
    if (iVar2 != 0) {
      (**(code **)(*piVar1 + 0x6c))();
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00735300();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_retaddr,pbVar3);
      return unaff_retaddr;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_retaddr,"0");
  return unaff_retaddr;
}


