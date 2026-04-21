// Function: FUN_005bb3e0
// Address: 005bb3e0


undefined4 __fastcall FUN_005bb3e0(undefined4 *param_1)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"terrainMarker");
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    if (piVar1 != (int *)0x0) {
      DAT_009abd08 = *param_1;
      DAT_009abd0c = param_1[1];
      DAT_009abd10 = param_1[2];
      (**(code **)(*piVar1 + 0x40))(&DAT_009abcd8);
      (**(code **)(*piVar1 + 0x10))();
      FUN_0048c140(&stack0xffffffd8);
      return 1;
    }
  }
  return 0;
}


