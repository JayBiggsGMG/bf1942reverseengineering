/*
 * Program: BF1942_r.exe
 * Function: FUN_00737f45
 * Entry: 00737f45
 * Naming: address-based
 */


uint FUN_00737f45(void)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  int *in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_EDX;
  int iVar5;
  
  iVar1 = *(int *)(in_EDX + 0x14);
  uVar2 = FUN_00737cb4();
  if ((char)uVar2 != '\0') {
    iVar4 = *in_ECX;
    iVar5 = iVar1 * 2;
    puVar3 = std::
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             ::operator[](in_EDX,0);
    iVar4 = (**(code **)(iVar4 + 0x10))(puVar3,iVar5);
    uVar2 = (uint)(iVar4 + iVar1 * -2 == 0);
  }
  return uVar2;
}


