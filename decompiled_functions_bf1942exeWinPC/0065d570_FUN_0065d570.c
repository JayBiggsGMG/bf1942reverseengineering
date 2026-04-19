// Function: FUN_0065d570
// Address: 0065d570


undefined4 * __fastcall FUN_0065d570(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *param_1 = &PTR_LAB_009190ac;
  param_1[1] = 1;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0;
  param_1[5] = 0xff000000;
  puVar1 = param_1 + 6;
  iVar3 = 0x100;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x30c] = 0;
  if (DAT_009ca018 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffb8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    piVar2 = (int *)(**(code **)(*DAT_009a99d4 + 0x1c))(2,DAT_00914bdc,0x1800);
    if (DAT_009ca018 != (int *)0x0) {
      (**(code **)(*DAT_009ca018 + 4))();
    }
    DAT_009ca018 = piVar2;
    (**(code **)(*DAT_009a99d4 + 0x18))();
    return param_1;
  }
  (**(code **)*DAT_009ca018)();
  return param_1;
}


