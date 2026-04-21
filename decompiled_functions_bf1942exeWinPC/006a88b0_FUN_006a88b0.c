// Function: FUN_006a88b0
// Address: 006a88b0


undefined4 __fastcall FUN_006a88b0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [24];
  undefined4 uStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x540));
  FUN_006a7d00();
  uStack_8 = 0x6a88d3;
  FUN_006a8840();
  return 1;
}


