// Function: FUN_0044dcc0
// Address: 0044dcc0


undefined4 __thiscall FUN_0044dcc0(int param_1)

{
  bool bVar1;
  char cVar2;
  int in_stack_00000018;
  int in_stack_00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [16];
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x7d4));
  uStack_30 = 0x44dcea;
  bVar1 = std::operator==(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)&stack0x00000004);
  if (!bVar1) {
    uStack_30 = 0x44dd01;
    bVar1 = std::operator==(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)&stack0x00000020);
    if ((!bVar1) && (in_stack_00000018 != 0)) {
      uStack_30 = 0x44dd22;
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000004,"(NONE)");
      if ((!bVar1) && (in_stack_00000034 != 0)) {
        uStack_30 = 0x44dd3d;
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0x00000020,"(NONE)");
        if (!bVar1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_40,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
          cVar2 = FUN_0044cba0();
          if (cVar2 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000020);
            return 0;
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return 1;
}


