// Function: FUN_006a7dd0
// Address: 006a7dd0


void __fastcall FUN_006a7dd0(int param_1)

{
  int iVar1;
  ushort *puVar2;
  
  if ((*(char *)(param_1 + 0x4c0) != '\0') || (*(int *)(param_1 + 0x4dc) != 0)) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_1 + 0x4c8),(ushort *)&DAT_008d5710);
    iVar1 = **(int **)(param_1 + 0x4e4);
    puVar2 = std::
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)(param_1 + 0x4c8));
    (**(code **)(iVar1 + 0x50))(*(undefined4 *)(param_1 + 0x144),puVar2);
  }
  *(undefined1 *)(param_1 + 0x4c0) = 0;
  return;
}


