// Function: FUN_0072b760
// Address: 0072b760


int FUN_0072b760(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [8];
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  
  iVar5 = in_stack_00000020;
  if (((DAT_00a7860c != 0) && (-1 < in_stack_00000020)) && (in_stack_00000020 < 3)) {
    puStack_14 = (undefined1 *)0x72b793;
    iVar2 = (**(code **)(*DAT_00a89778 + 8))();
    if (iVar2 != -1) {
      puStack_14 = &stack0x00000004;
      iStack_18 = 0x72b7ac;
      iVar2 = (**(code **)(*DAT_0097d76c + 0x14))();
      if (iVar2 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_2c,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000024);
        iVar3 = FUN_0072b180();
        if (iVar3 != 0) {
          puStack_14 = &stack0x00000040;
          iStack_18 = 0x72b7e0;
          piVar4 = (int *)FUN_00720ce0();
          puStack_14 = (undefined1 *)*piVar4;
          if (puStack_14 != (undefined1 *)0x0) {
            iStack_1c = iVar5;
            uStack_24 = 0x72b800;
            iStack_20 = iVar2;
            iStack_18 = iVar3;
            cVar1 = FUN_0073a0c0();
            if (cVar1 != '\0') {
              puStack_14 = (undefined1 *)0x72b80f;
              iVar5 = (**(code **)(*DAT_00a897d4 + 4))();
              puStack_14 = (undefined1 *)0x72b81c;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000004);
              puStack_14 = (undefined1 *)0x72b826;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000024);
              puStack_14 = (undefined1 *)0x72b830;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000040);
              return iVar5 + -1;
            }
          }
        }
      }
    }
  }
  puStack_14 = (undefined1 *)0x72b843;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  puStack_14 = (undefined1 *)0x72b84d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  puStack_14 = (undefined1 *)0x72b857;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000040);
  return -1;
}


