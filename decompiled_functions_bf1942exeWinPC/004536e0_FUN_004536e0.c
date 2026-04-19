// Function: FUN_004536e0
// Address: 004536e0


void __thiscall FUN_004536e0(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  if (param_3 == param_4) {
    *param_2 = (int)param_3;
    return;
  }
  do {
    piVar1 = (int *)*param_3;
    if (param_3 != *(int **)(param_1 + 4)) {
      *(int *)param_3[1] = *param_3;
      *(int *)(*param_3 + 4) = param_3[1];
      if (param_3[0x2d] != 0) {
        FUN_0040eee0(param_3[0x2d],param_3[0x2e]);
        FUN_00487cf0(param_3[0x2d],(param_3[0x2f] - param_3[0x2d]) / 0x1c);
      }
      param_3[0x2d] = 0;
      param_3[0x2e] = 0;
      param_3[0x2f] = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_3 + 0x25));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_3 + 0x1e));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_3 + 0x17));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_3 + 0x10));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_3 + 9));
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


