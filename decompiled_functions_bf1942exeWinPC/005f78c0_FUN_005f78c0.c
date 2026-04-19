// Function: FUN_005f78c0
// Address: 005f78c0


void __thiscall
FUN_005f78c0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_005f7650(param_3);
  if (0 < iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 * 0x20 + 4 + param_1),param_2);
  }
  return;
}


