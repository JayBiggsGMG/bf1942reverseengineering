// Function: FUN_00626b90
// Address: 00626b90


void __thiscall FUN_00626b90(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 == param_4) {
    *param_2 = (int)param_3;
    return;
  }
  do {
    piVar1 = (int *)*param_3;
    if (param_3 != *(int **)(param_1 + 4)) {
      *(int *)param_3[1] = *param_3;
      *(int *)(*param_3 + 4) = param_3[1];
      iVar2 = param_3[10];
      if (iVar2 != 0) {
        FUN_00487cf0(iVar2,param_3[0xc] - iVar2 >> 2);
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
    param_3 = piVar1;
  } while (piVar1 != param_4);
  *param_2 = (int)piVar1;
  return;
}


