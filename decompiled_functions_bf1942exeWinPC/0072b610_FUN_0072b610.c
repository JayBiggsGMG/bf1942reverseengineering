// Function: FUN_0072b610
// Address: 0072b610


int FUN_0072b610(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [4];
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if ((((DAT_00a7860c != 0) && (-1 < in_stack_00000020)) && (in_stack_00000020 < 3)) &&
     ((iVar3 = (**(code **)(*DAT_00a89778 + 8))(), iVar3 != -1 &&
      (iVar3 = (**(code **)(*DAT_0097d76c + 0x14))(), iVar3 != 0)))) {
    iStack_1c = 0x72b676;
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x0000005c,"NoEquipment");
    if ((bVar1) || (iVar4 = (**(code **)(*DAT_0097d764 + 0x10))(), iVar4 != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000024);
      iVar4 = FUN_0072b180();
      if ((iVar4 != 0) && (piVar5 = (int *)FUN_00720ce0(), *piVar5 != 0)) {
        iStack_20 = in_stack_00000020;
        uStack_28 = 0x72b6ea;
        iStack_24 = iVar3;
        iStack_1c = iVar4;
        cVar2 = FUN_00739fb0();
        if (cVar2 != '\0') {
          iVar3 = (**(code **)(*DAT_00a897d4 + 4))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000024);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000040);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x0000005c);
          return iVar3 + -1;
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000040);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000005c);
  return -1;
}


