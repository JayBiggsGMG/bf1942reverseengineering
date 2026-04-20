/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f381
 * Entry: 0077f381
 * Naming: address-based
 */


void FUN_0077f381(void)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  if (*(char *)(DAT_00c1c248 + 0x3ee) == '\0') {
    *(undefined1 *)(in_ECX + 0x560) = 1;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(in_ECX + 0x568),
                (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)&stack0x00000004);
    iVar1 = **(int **)(in_ECX + 0x584);
    puVar2 = std::
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)(in_ECX + 0x568));
    (**(code **)(iVar1 + 0x50))(*(undefined4 *)(in_ECX + 0x144),puVar2);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0x00000004);
  }
  else {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0x00000004);
  }
  return;
}


