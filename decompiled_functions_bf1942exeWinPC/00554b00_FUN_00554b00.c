// Function: FUN_00554b00
// Address: 00554b00


void __thiscall
FUN_00554b00(int param_1,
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
                 (param_1 + 0x358),param_2);
      goto LAB_00554b4c;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x358),"");
LAB_00554b4c:
  bVar1 = std::operator==(param_3,"Empty");
  if (!bVar1) {
    bVar1 = std::operator==(param_3,"empty");
    if (!bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x374),param_3);
      return;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x374),"");
  return;
}


