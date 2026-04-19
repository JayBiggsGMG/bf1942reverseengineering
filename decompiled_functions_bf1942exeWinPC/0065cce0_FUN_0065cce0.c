// Function: FUN_0065cce0
// Address: 0065cce0


int __thiscall
FUN_0065cce0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  uVar4 = 0;
  if (*(int *)(param_2 + 0x14) != 0) {
    do {
      pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_2,uVar4);
      iVar2 = (**(code **)(*param_1 + 0x18))((int)*pcVar1);
      iVar3 = iVar3 + iVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_2 + 0x14));
  }
  return iVar3;
}


