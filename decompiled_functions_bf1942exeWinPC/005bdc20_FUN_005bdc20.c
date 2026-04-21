// Function: FUN_005bdc20
// Address: 005bdc20


void __fastcall FUN_005bdc20(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  if (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (param_1 + 0x1c) !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_1 + 0x28);
    if (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
         (param_1 + 0x28) !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      while (this != *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)(param_1 + 0x1c)) {
        pbVar1 = this + 0x9c;
        pbVar2 = this;
        this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                pbVar1;
        if (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)pbVar1
            == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
        {
          return;
        }
      }
      if (pbVar2 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(this + 0x9c);
      }
      else {
        *(undefined4 *)(pbVar2 + 0x9c) = *(undefined4 *)(this + 0x9c);
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x28);
      if (*(int **)(this + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0xa0) + 4))();
      }
      if (*(int **)(this + 0x8c) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x8c) + 4))();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
      FUN_0045bb60(this);
    }
  }
  return;
}


