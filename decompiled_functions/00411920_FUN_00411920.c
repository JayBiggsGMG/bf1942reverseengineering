// Function: FUN_00411920
// Address: 00411920


void FUN_00411920(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x24);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 2),param_2);
  }
  FUN_00411890(1);
  *(int **)(param_1 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


