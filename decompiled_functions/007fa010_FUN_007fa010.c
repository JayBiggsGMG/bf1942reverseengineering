// Function: FUN_007fa010
// Address: 007fa010


undefined4 FUN_007fa010(void)

{
  bool bVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  FUN_007fd570(local_54);
  bVar1 = std::operator==(local_38,"#templateLevel");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_007fd570(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
LAB_007fa09a:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 0;
  }
  uVar2 = (DAT_00a8fcb8 + DAT_00a8fcb4) - 1;
  if (DAT_00a8fcb0 <= uVar2) {
    uVar2 = uVar2 - DAT_00a8fcb0;
  }
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)(DAT_00a8fcac + uVar2 * 4));
  if (uVar2 != 0) {
    uVar2 = (DAT_00a8fcb8 + DAT_00a8fcb4) - 1;
    if (DAT_00a8fcb0 <= uVar2) {
      uVar2 = uVar2 - DAT_00a8fcb0;
    }
    bVar1 = std::operator!=(*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              **)(DAT_00a8fcac + uVar2 * 4),
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&DAT_00a8fc6c);
    if (bVar1) goto LAB_007fa09a;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 1;
}


