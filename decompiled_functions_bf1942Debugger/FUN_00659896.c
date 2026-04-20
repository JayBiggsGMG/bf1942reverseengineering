/*
 * Program: BF1942_r.exe
 * Function: FUN_00659896
 * Entry: 00659896
 * Naming: address-based
 */


void FUN_00659896(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00494e6c(0x1c);
    if (this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      uVar1 = 0;
    }
    else {
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
    *(undefined4 *)(in_ECX + 100) = uVar1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (in_ECX + 100),param_1);
  return;
}


