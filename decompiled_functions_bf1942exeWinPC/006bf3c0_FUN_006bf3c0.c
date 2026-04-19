// Function: FUN_006bf3c0
// Address: 006bf3c0


undefined4 FUN_006bf3c0(void)

{
  undefined4 in_stack_00000020;
  char in_stack_00000024;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [20];
  undefined4 uStack_24;
  undefined **ppuVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_38,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  FUN_00405110();
  *(undefined4 *)(*(int *)(DAT_0095f2e0 + 8) + 0x68) = in_stack_00000020;
  if (in_stack_00000024 == '\0') {
    uStack_24 = 0x6bf460;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"lan");
    uStack_24 = 0x6bf473;
    FUN_0046f810();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_24 = 0x6bf48c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy")
    ;
    uStack_24 = 0x6bf49f;
    FUN_0046f860();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    ppuVar1 = &PTR_LAB_008c4018;
  }
  else {
    uStack_24 = 0x6bf405;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy")
    ;
    uStack_24 = 0x6bf418;
    FUN_0046f810();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_24 = 0x6bf431;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(char *)&PTR_LAB_008c4018);
    uStack_24 = 0x6bf444;
    FUN_0046f810();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    ppuVar1 = (undefined **)&DAT_008c4040;
  }
  uStack_24 = 0x6bf4b8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(char *)ppuVar1);
  uStack_24 = 0x6bf4ca;
  FUN_0046f860();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 1;
}


