// Function: FUN_006a7d80
// Address: 006a7d80


void __fastcall FUN_006a7d80(int param_1)

{
  int iVar1;
  ushort *puVar2;
  
  *(undefined1 *)(param_1 + 0x4c0) = 1;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(param_1 + 0x4c8),
              (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)&stack0x00000004);
  iVar1 = **(int **)(param_1 + 0x4e4);
  puVar2 = std::
           basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)(param_1 + 0x4c8));
  (**(code **)(iVar1 + 0x50))(*(undefined4 *)(param_1 + 0x144),puVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0xfffffffc);
  return;
}


