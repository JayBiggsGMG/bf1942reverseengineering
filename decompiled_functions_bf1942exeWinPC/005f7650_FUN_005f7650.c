// Function: FUN_005f7650
// Address: 005f7650


int __thiscall
FUN_005f7650(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  iVar2 = 0;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 4);
  do {
    bVar1 = std::operator==(pbVar3,param_2);
    if (bVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    pbVar3 = pbVar3 + 0x20;
  } while (iVar2 < 0x80);
  return -1;
}


