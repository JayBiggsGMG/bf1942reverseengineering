/*
 * Program: BF1942_r.exe
 * Function: FUN_004e6a5e
 * Entry: 004e6a5e
 * Naming: address-based
 */


undefined4
FUN_004e6a5e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x170) != (int *)0x0) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(in_ECX + 0x170) + 0x18))();
    bVar1 = std::operator==(param_1,pbVar2);
    if (bVar1) {
      return 0;
    }
  }
  if (*(int *)(in_ECX + 0x178) == 0) {
    return 0;
  }
  uVar3 = FUN_00508b92(0,param_1);
  FUN_0051ac35(uVar3);
  return 1;
}


