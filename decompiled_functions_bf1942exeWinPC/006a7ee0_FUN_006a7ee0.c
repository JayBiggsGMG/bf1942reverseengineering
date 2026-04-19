// Function: FUN_006a7ee0
// Address: 006a7ee0


void __fastcall FUN_006a7ee0(int param_1)

{
  int iVar1;
  ushort *puVar2;
  
  if ((*(char *)(param_1 + 0x510) != '\0') || (*(int *)(param_1 + 0x52c) != 0)) {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_1 + 0x518),(ushort *)&DAT_008d5710);
    iVar1 = **(int **)(param_1 + 0x534);
    puVar2 = std::
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)(param_1 + 0x518));
    (**(code **)(iVar1 + 0x50))(*(undefined4 *)(param_1 + 0x144),puVar2);
  }
  *(undefined1 *)(param_1 + 0x510) = 0;
  return;
}


