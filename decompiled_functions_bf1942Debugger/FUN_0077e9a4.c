/*
 * Program: BF1942_r.exe
 * Function: FUN_0077e9a4
 * Entry: 0077e9a4
 * Naming: address-based
 */


void FUN_0077e9a4(void)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x4c0) != '\0') || (*(int *)(in_ECX + 0x4dc) != 0)) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0x4c8),(ushort *)&DAT_00b0b4c4);
    iVar1 = **(int **)(in_ECX + 0x4e4);
    puVar2 = std::
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)(in_ECX + 0x4c8));
    (**(code **)(iVar1 + 0x50))(*(undefined4 *)(in_ECX + 0x144),puVar2);
  }
  *(undefined1 *)(in_ECX + 0x4c0) = 0;
  return;
}


