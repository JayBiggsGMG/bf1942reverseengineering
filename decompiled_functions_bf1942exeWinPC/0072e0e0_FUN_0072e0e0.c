// Function: FUN_0072e0e0
// Address: 0072e0e0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0072e0e0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(param_2);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_retaddr,"0");
    return unaff_retaddr;
  }
  (**(code **)(*piVar1 + 0x68))(unaff_retaddr);
  return unaff_retaddr;
}


