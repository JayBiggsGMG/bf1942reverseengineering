/*
 * Program: BF1942_r.exe
 * Function: FUN_008996a7
 * Entry: 008996a7
 * Naming: address-based
 */


undefined4
FUN_008996a7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x34);
  while( true ) {
    if (puVar3 == *(undefined4 **)(in_ECX + 0x38)) {
      return 0;
    }
    pbVar4 = param_1;
    (**(code **)(**(int **)*puVar3 + 0xb0))();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00833564();
    bVar1 = std::operator==(pbVar2,pbVar4);
    if (bVar1) break;
    puVar3 = puVar3 + 1;
  }
  return *(undefined4 *)*puVar3;
}


