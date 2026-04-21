// Function: FUN_00445a70
// Address: 00445a70


void __fastcall FUN_00445a70(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  undefined4 **local_18 [5];
  uint local_4;
  
  FUN_0040c8f0();
  if (local_4 < 0x10) {
    local_18[0] = local_18;
  }
  FUN_00473490(DAT_008c4fac,local_18[0],DAT_008c4fa8,&LAB_00443ec0,1,
               *(undefined4 *)(param_1 + 0x128));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


