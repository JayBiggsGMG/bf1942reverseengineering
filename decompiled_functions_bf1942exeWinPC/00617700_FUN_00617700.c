// Function: FUN_00617700
// Address: 00617700


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00617700(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if ((_DAT_009c96c0 & 1) == 0) {
    _DAT_009c96c0 = _DAT_009c96c0 | 1;
    _DAT_009c96b4 = 0;
    _DAT_009c96b8 = 0;
    _DAT_009c96bc = 0;
  }
  if (DAT_009c96b0 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"track");
    DAT_009c96ac = (int *)(**(code **)(*DAT_0097d764 + 0x10))(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if ((DAT_009c96ac != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*DAT_009c96ac + 0x24))(DAT_00903490,DAT_00903490),
       piVar2 != (int *)0x0)) {
      DAT_009c96b0 = (**(code **)(*piVar2 + 8))(DAT_009034a4);
    }
  }
  if (DAT_009c96a8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"world");
    DAT_009c96a4 = (int *)(**(code **)(*DAT_0097d764 + 0x10))(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if ((DAT_009c96a4 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*DAT_009c96a4 + 0x24))(DAT_00903490,DAT_00903490),
       piVar2 != (int *)0x0)) {
      DAT_009c96a8 = (**(code **)(*piVar2 + 8))(DAT_009034a4);
    }
  }
  if ((DAT_009c96b0 != 0) && (cVar1 = FUN_00617560(param_1,param_2,param_3), cVar1 != '\0')) {
    return 1;
  }
  if ((DAT_009c96a8 != 0) && (cVar1 = FUN_00617560(param_1,param_2,param_3), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


