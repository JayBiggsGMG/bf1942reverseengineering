// Function: FUN_005b5f00
// Address: 005b5f00


void __thiscall
FUN_005b5f00(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 100) == 0) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0045baf0(0x1c);
    if (this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      uVar1 = 0;
    }
    else {
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
    *(undefined4 *)(param_1 + 100) = uVar1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (param_1 + 100),param_2);
  return;
}


