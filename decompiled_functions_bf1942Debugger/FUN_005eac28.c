/*
 * Program: BF1942_r.exe
 * Function: FUN_005eac28
 * Entry: 005eac28
 * Naming: address-based
 */


void FUN_005eac28(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = **(int **)(in_ECX + 0x34);
  if ((int *)local_8 != *(int **)(in_ECX + 0x34)) {
    do {
      uVar1 = FUN_004beece(local_8 + 0xc,local_8 + 0x10);
      FUN_005ea851(*(undefined4 *)(param_1 + 4),uVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      FUN_00566803();
    } while (local_8 != *(int *)(in_ECX + 0x34));
  }
  return;
}


