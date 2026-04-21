// Function: FUN_00459fd0
// Address: 00459fd0


undefined4 __fastcall FUN_00459fd0(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [216];
  
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"BF1942");
    iVar1 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d8,"XPack1");
      FUN_0044c890(DAT_00971eac + 0x7d4);
      iVar1 = FUN_00580ef0();
      FUN_0044c910();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      if (iVar1 == 0) {
        return 1;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"BF1942");
    iVar1 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d8,"XPack2");
      FUN_0044c890(DAT_00971eac + 0x7d4);
      iVar1 = FUN_00580ef0();
      FUN_0044c910();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      if (iVar1 == 0) {
        return 1;
      }
    }
  }
  return 0;
}


