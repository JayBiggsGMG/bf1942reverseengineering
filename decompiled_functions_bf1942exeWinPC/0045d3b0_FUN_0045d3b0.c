// Function: FUN_0045d3b0
// Address: 0045d3b0


void FUN_0045d3b0(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  if (DAT_0097d76c != (int *)0x0) {
    uStack_8 = 0x45d3c2;
    iVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
    if ((iVar1 != 0) &&
       ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
        *DAT_00a6bd20 !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 *DAT_00a6bd20);
      FUN_006a7d00();
    }
  }
  return;
}


