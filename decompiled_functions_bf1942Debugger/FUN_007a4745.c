/*
 * Program: BF1942_r.exe
 * Function: FUN_007a4745
 * Entry: 007a4745
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_007a4745(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x35c) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x35c);
  }
  while( true ) {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x35c)) {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (param_1,(ushort *)&DAT_00b0b4c4);
      return param_1;
    }
    piVar1 = (int *)puVar2[2];
    if ((*piVar1 == param_2) && (piVar1[1] == param_3)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_1,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)(piVar1 + 2));
  return param_1;
}


