// Function: FUN_005549c0
// Address: 005549c0


void __thiscall
FUN_005549c0(int param_1,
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
                 (param_1 + 0x2e8),param_2);
      goto LAB_00554a0c;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2e8),"");
LAB_00554a0c:
  bVar1 = std::operator==(param_3,"Empty");
  if (!bVar1) {
    bVar1 = std::operator==(param_3,"empty");
    if (!bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x304),param_3);
      return;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x304),"");
  return;
}


