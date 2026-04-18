// Function: FUN_005bd960
// Address: 005bd960


void __fastcall FUN_005bd960(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x10))(&stack0x00000004);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x48) == 0)) {
    *(int **)(param_1 + 0x48) = piVar1;
    (**(code **)(*piVar1 + 0x28))(8,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x50),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000000);
    *(undefined1 *)(piVar1[0x13] + 0x204) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  return;
}


