/*
 * Program: BF1942_r.exe
 * Function: FUN_00737e31
 * Entry: 00737e31
 * Naming: address-based
 */


uint FUN_00737e31(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  int iVar5;
  
  iVar1 = *(int *)(in_EDX + 0x14);
  uVar2 = FUN_00737cb4();
  if ((char)uVar2 != '\0') {
    iVar4 = *in_ECX;
    iVar5 = iVar1;
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](in_EDX,0);
    iVar4 = (**(code **)(iVar4 + 0x10))(pcVar3,iVar5);
    uVar2 = (uint)(iVar4 == iVar1);
  }
  return uVar2;
}


