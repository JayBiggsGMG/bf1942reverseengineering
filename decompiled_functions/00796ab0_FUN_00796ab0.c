// Function: FUN_00796ab0
// Address: 00796ab0


undefined4 __thiscall
FUN_00796ab0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 0x34);
  if (puVar3 != *(undefined4 **)(param_1 + 0x38)) {
    do {
      pbVar4 = param_2;
      (**(code **)(**(int **)*puVar3 + 0xb0))();
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00741f40();
      bVar1 = std::operator==(pbVar2,pbVar4);
      if (bVar1) {
        return *(undefined4 *)*puVar3;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x38));
  }
  return 0;
}


