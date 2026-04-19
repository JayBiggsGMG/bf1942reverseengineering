// Function: FUN_0045d370
// Address: 0045d370


void FUN_0045d370(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  if (DAT_0097d76c != (int *)0x0) {
    uStack_8 = 0x45d382;
    iVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(DAT_00a5c630 + 0x1c) + 0xc4));
      FUN_006a7d00();
    }
  }
  return;
}


