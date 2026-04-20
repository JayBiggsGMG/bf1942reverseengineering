/*
 * Program: BF1942_r.exe
 * Function: FUN_0077e572
 * Entry: 0077e572
 * Naming: address-based
 */


void FUN_0077e572(void)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  undefined4 in_stack_00000018;
  
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(in_ECX + 0x680),
              (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)&stack0x00000004);
  iVar1 = **(int **)(in_ECX + 0x69c);
  puVar2 = std::
           basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)&stack0x00000004);
  (**(code **)(iVar1 + 0x50))(*(undefined4 *)(in_ECX + 0x144),puVar2);
  *(undefined4 *)(in_ECX + 0x678) = in_stack_00000018;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0xfffffffc);
  return;
}


