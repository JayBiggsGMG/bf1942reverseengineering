/*
 * Program: BF1942_r.exe
 * Function: FUN_0060237b
 * Entry: 0060237b
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_0060237b(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  
  if (*(undefined4 **)(in_ECX + 8) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 8);
  }
  while( true ) {
    if (puVar3 == *(undefined4 **)(in_ECX + 8)) {
      FUN_0060214b();
      return param_1;
    }
    piVar1 = (int *)puVar3[2];
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_20);
    cVar2 = (**(code **)(*piVar1 + 0x14))(param_2,local_20);
    if (cVar2 != '\0') break;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_20);
    puVar3 = (undefined4 *)*puVar3;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_1,local_20);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return param_1;
}


