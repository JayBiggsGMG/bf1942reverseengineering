// Function: FUN_00626ab0
// Address: 00626ab0


void __thiscall FUN_00626ab0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (param_3 != *(int **)(param_1 + 4)) {
    *(int *)param_3[1] = *param_3;
    *(int *)(*param_3 + 4) = param_3[1];
    if (param_3[10] != 0) {
      FUN_0045bb60(param_3[10]);
    }
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_3 + 2));
    FUN_0045bb60(param_3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  *param_2 = iVar1;
  return;
}


