/*
 * Program: BF1942_r.exe
 * Function: FUN_0077ea60
 * Entry: 0077ea60
 * Naming: address-based
 */


void FUN_0077ea60(void)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x510) = 1;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(in_ECX + 0x518),
              (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)&stack0x00000004);
  iVar1 = **(int **)(in_ECX + 0x534);
  puVar2 = std::
           basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)(in_ECX + 0x518));
  (**(code **)(iVar1 + 0x50))(*(undefined4 *)(in_ECX + 0x144),puVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return;
}


