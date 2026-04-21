// Function: FUN_006a8950
// Address: 006a8950


void __fastcall FUN_006a8950(int param_1)

{
  int iVar1;
  ushort *puVar2;
  
  if (*(char *)(DAT_00971eac + 0x3ee) == '\0') {
    if ((*(char *)(param_1 + 0x560) != '\0') || (*(int *)(param_1 + 0x57c) != 0)) {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_1 + 0x568),(ushort *)&DAT_008d5710);
      iVar1 = **(int **)(param_1 + 0x584);
      puVar2 = std::
               basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)(param_1 + 0x568));
      (**(code **)(iVar1 + 0x50))(*(undefined4 *)(param_1 + 0x144),puVar2);
    }
    *(undefined1 *)(param_1 + 0x560) = 0;
  }
  return;
}


