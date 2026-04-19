// Function: FUN_005bc170
// Address: 005bc170


char __fastcall FUN_005bc170(int param_1)

{
  bool bVar1;
  
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x1078),
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x10b0));
  if (bVar1) {
    return '\0';
  }
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x1094),
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x10cc));
  return '\x01' - bVar1;
}


