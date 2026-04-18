// Function: FUN_0044b5f0
// Address: 0044b5f0


int __fastcall FUN_0044b5f0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_0044a390(&local_4,&stack0x00000004);
  iVar1 = local_4;
  if (local_4 != *(int *)(param_1 + 0xa4c)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return iVar1 + 0x28;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return param_1 + 0xa54;
}


