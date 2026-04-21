// Function: FUN_006a09c0
// Address: 006a09c0


undefined4 __fastcall FUN_006a09c0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(int *)(DAT_0095f2e0 + 4) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy")
    ;
    FUN_0046fb70(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  *(undefined1 *)(param_1 + 0x29c) = 0;
  FUN_0069c6a0();
  FUN_006a06b0();
  return 1;
}


