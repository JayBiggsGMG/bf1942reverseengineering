/*
 * Program: BF1942_r.exe
 * Function: FUN_00773184
 * Entry: 00773184
 * Naming: address-based
 */


void FUN_00773184(int *param_1,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_2)

{
  int iVar1;
  ushort *puVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_ECX;
  undefined4 in_EDX;
  
  iVar1 = *param_1;
  puVar2 = std::
           basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           ::c_str(param_2);
  (**(code **)(iVar1 + 0x50))(in_EDX,puVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (in_ECX,param_2);
  return;
}


