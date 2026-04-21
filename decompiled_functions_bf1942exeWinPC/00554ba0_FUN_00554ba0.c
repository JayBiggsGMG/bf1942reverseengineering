// Function: FUN_00554ba0
// Address: 00554ba0


void __thiscall
FUN_00554ba0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  bool bVar1;
  
  bVar1 = std::operator==(param_2,"Empty");
  if (!bVar1) {
    bVar1 = std::operator==(param_2,"empty");
    if (!bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x390),param_2);
      goto LAB_00554bec;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x390),"");
LAB_00554bec:
  bVar1 = std::operator==(param_3,"Empty");
  if (!bVar1) {
    bVar1 = std::operator==(param_3,"empty");
    if (!bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x3ac),param_3);
      return;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3ac),"");
  return;
}


