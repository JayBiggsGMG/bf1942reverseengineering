// Function: FUN_0046ec60
// Address: 0046ec60


undefined4 FUN_0046ec60(void)

{
  undefined4 unaff_ESI;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10 [16];
  
  pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x46ec75;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"dice.ref2.tool.");
  pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x46ec84;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  pbStack_34 = local_1c;
  (**(code **)(*DAT_009a4f50 + 0x20))();
  pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_009a4f50 + 0x28))(unaff_ESI,DAT_009113bc);
  if (pbStack_34 !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    FUN_0046ec10(&stack0xffffffc7);
    FUN_0044d130(&pbStack_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffd0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10);
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10);
  return 0;
}


