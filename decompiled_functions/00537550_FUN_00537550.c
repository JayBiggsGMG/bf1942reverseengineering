// Function: FUN_00537550
// Address: 00537550


void FUN_00537550(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (DAT_009a1548 != (int *)0x0) {
    (**(code **)*DAT_009a1548)(1);
    DAT_009a1548 = (int *)0x0;
  }
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_009a9420 + 0x74))(&stack0x00000004);
  std::operator+(abStack_1c,pbVar1);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (abStack_1c);
  if (uVar2 != 0) {
    DAT_009a1548 = (int *)FUN_0057b940();
    (**(code **)(*DAT_009a1548 + 8))(abStack_1c);
    (**(code **)(*DAT_009a1548 + 0x24))(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


