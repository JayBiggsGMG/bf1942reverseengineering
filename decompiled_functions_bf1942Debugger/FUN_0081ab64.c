/*
 * Program: BF1942_r.exe
 * Function: FUN_0081ab64
 * Entry: 0081ab64
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0081ab64(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  int in_ECX;
  int in_stack_00000024;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar1 = in_stack_00000024;
  if ((in_stack_00000024 == 1) || (in_stack_00000024 == 2)) {
    FUN_00819f57(&stack0x00000024,&stack0x00000008);
    if (in_stack_00000024 == *(int *)(in_ECX + 0x28)) {
      *(undefined4 *)(in_ECX + 0x84 + iVar1 * 4) = 0;
      pcVar2 = "No active strategy chosen : ";
    }
    else {
      *(undefined4 *)(in_ECX + 0x84 + iVar1 * 4) = *(undefined4 *)(in_stack_00000024 + 0x28);
      pcVar2 = "Strategy is activated : ";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,pcVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,"Side must be 1 or 2, current side: ");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,(char)iVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


