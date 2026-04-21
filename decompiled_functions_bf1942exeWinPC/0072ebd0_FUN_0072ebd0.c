// Function: FUN_0072ebd0
// Address: 0072ebd0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0072ebd0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  int in_stack_00000024;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  iVar1 = in_stack_00000024;
  if ((in_stack_00000024 == 1) || (in_stack_00000024 == 2)) {
    FUN_007230f0(&stack0x00000024,&stack0x00000008);
    if (in_stack_00000024 == *(int *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x84 + iVar1 * 4) = 0;
      pcVar2 = "No active strategy chosen : ";
    }
    else {
      *(undefined4 *)(param_1 + 0x84 + iVar1 * 4) = *(undefined4 *)(in_stack_00000024 + 0x28);
      pcVar2 = "Strategy is activated : ";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_1c,pcVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_1c,"Side must be 1 or 2, current side: ");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_1c,(char)iVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_2;
}


