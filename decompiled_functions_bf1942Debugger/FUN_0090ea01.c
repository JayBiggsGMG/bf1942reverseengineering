/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ea01
 * Entry: 0090ea01
 * Naming: address-based
 */


undefined4 FUN_0090ea01(void)

{
  char cVar1;
  int *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_EDX != (int *)0x0) {
    (**(code **)(*in_EDX + 8))();
    DAT_00d3adcc = in_EDX;
    cVar1 = FUN_0090defa();
    if (cVar1 != '\0') {
      while (cVar1 = FUN_0090db72(), cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        FUN_0090db20();
        FUN_0090e993();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      FUN_0090dad3();
      FUN_0090e8c5();
      return 1;
    }
  }
  return 0;
}


