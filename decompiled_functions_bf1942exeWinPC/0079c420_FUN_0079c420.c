// Function: FUN_0079c420
// Address: 0079c420


uint __thiscall
FUN_0079c420(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 0x2c), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x30) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    bVar2 = std::operator==(*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              **)(iVar1 + uVar3 * 4),param_2);
    if (bVar2) {
      return uVar3;
    }
  }
  return 0xffffffff;
}


