// Function: FUN_0060bac0
// Address: 0060bac0


undefined4 __thiscall FUN_0060bac0(int param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0xb0),"");
  if (bVar1) {
    return 1;
  }
  uVar3 = 0;
  do {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(param_1 + 0xb0),uVar3);
    if (*(char *)(uVar3 + param_2) != *pcVar2) {
      return 0;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 4);
  return 1;
}


