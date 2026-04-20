/*
 * Program: BF1942_r.exe
 * Function: FUN_007fd9b2
 * Entry: 007fd9b2
 * Naming: address-based
 */


void FUN_007fd9b2(int *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  bool bVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_007fd52f(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    bVar1 = std::operator<(param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(local_8 + 0xc));
    if (!bVar1) {
      piVar2 = &local_8;
      goto LAB_007fd9ea;
    }
  }
  piVar2 = (int *)&param_2;
LAB_007fd9ea:
  *param_1 = *piVar2;
  return;
}


