// Function: FUN_005ac5d0
// Address: 005ac5d0


undefined4 __thiscall
FUN_005ac5d0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = FUN_00502e60();
  puVar1 = *(undefined4 **)(*param_1 + (uVar3 % (uint)param_1[1]) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar1 + 1),param_2);
    if (bVar2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar1 + 8));
  return 1;
}


