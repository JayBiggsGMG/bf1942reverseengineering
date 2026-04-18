// Function: FUN_0044a640
// Address: 0044a640


void FUN_0044a640(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x44);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = iVar1;
    *piVar2 = param_1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 2),param_2);
    piVar2[9] = *(int *)(param_2 + 0x1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 10),param_2 + 0x20);
  }
  FUN_00448080(1);
  *(int **)(param_1 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


