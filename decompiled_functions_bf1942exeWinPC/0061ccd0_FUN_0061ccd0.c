// Function: FUN_0061ccd0
// Address: 0061ccd0


undefined4 __thiscall
FUN_0061ccd0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  
  puVar1 = *(undefined4 **)(*param_1 + param_3 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar1 + 1),param_2);
    if (bVar2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}


