/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec713
 * Entry: 008ec713
 * Naming: address-based
 */


void FUN_008ec713(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_1);
  *in_ECX = &PTR_FUN_00bb6c28;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 2));
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  *(undefined1 *)((int)in_ECX + 0x32) = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(in_ECX + 2),(ushort *)&DAT_00b0b4c4);
  return;
}


