// Function: FUN_0049cdb0
// Address: 0049cdb0


undefined4 __fastcall FUN_0049cdb0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_009a238c + 0x18))(&stack0x00000004);
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000000);
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  return 1;
}


