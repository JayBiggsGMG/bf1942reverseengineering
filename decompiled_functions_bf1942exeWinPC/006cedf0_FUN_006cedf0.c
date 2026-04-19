// Function: FUN_006cedf0
// Address: 006cedf0


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __thiscall
FUN_006cedf0(int param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(param_1 + 0x35c) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x35c);
  }
  while( true ) {
    if (puVar2 == *(undefined4 **)(param_1 + 0x35c)) {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (param_2,(ushort *)&DAT_008d5710);
      return param_2;
    }
    piVar1 = (int *)puVar2[2];
    if ((*piVar1 == param_3) && (piVar1[1] == param_4)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_2,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)(piVar1 + 2));
  return param_2;
}


