/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004848ab
 * Entry: 0040434f
 * Naming: address-based
 */


undefined1 thunk_FUN_004848ab(void)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int in_stack_00000018;
  int in_stack_00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  undefined4 uStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  thunk_FUN_00417eca();
  uStack_38 = 0x4848cf;
  bVar1 = std::operator==(abStack_20,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004);
  if (!bVar1) {
    uStack_38 = 0x4848df;
    bVar1 = std::operator==(abStack_20,
                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000020);
    if ((!bVar1) && (in_stack_00000018 != 0)) {
      uStack_38 = 0x4848fd;
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000004,"(NONE)");
      if ((!bVar1) && (in_stack_00000034 != 0)) {
        uStack_38 = 0x484910;
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0x00000020,"(NONE)");
        if (!bVar1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_48,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
          cVar2 = thunk_FUN_00482af6();
          if (cVar2 == '\0') {
            uVar3 = 0;
            goto LAB_00484936;
          }
        }
      }
    }
  }
  uVar3 = 1;
LAB_00484936:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return uVar3;
}


