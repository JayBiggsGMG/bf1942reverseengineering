// Function: FUN_00462c40
// Address: 00462c40


void FUN_00462c40(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x2c);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = iVar1;
    *piVar2 = param_1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 2),param_2);
    piVar2[9] = *(int *)(param_2 + 0x1c);
    piVar2[10] = *(int *)(param_2 + 0x20);
  }
  FUN_00462490(1);
  *(int **)(param_1 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


