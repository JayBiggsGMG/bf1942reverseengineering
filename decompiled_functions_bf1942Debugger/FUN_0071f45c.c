/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f45c
 * Entry: 0071f45c
 * Naming: address-based
 */


int FUN_0071f45c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  char *pcVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  uVar4 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar4);
      iVar2 = (**(code **)(*in_ECX + 0x18))((int)*pcVar1);
      iVar3 = iVar3 + iVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x14));
  }
  return iVar3;
}


