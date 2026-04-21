// Function: FUN_007fb150
// Address: 007fb150


void FUN_007fb150(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [20];
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x7fb15b;
  cVar1 = FUN_007fb0e0();
  if (cVar1 == '\0') {
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7fb169;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7fb173;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pbStack_40 = local_38;
    uStack_44 = 0x7fb183;
    FUN_007fd570();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_58,local_1c);
    FUN_007fe0d0();
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7fb1ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7fb1b6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


