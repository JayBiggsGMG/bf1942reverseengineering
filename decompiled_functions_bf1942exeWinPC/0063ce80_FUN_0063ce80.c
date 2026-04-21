// Function: FUN_0063ce80
// Address: 0063ce80


void FUN_0063ce80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x34);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = iVar1;
    *piVar2 = param_1;
    piVar2[2] = *param_2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 3),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1));
    piVar2[10] = param_2[8];
    piVar2[0xb] = param_2[9];
    piVar2[0xc] = param_2[10];
  }
  FUN_006353f0(1);
  *(int **)(param_1 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


