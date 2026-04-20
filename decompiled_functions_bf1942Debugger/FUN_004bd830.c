/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd830
 * Entry: 004bd830
 * Naming: address-based
 */


void FUN_004bd830(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if (*(undefined4 **)(in_ECX + 0x44) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  for (; puVar3 != puVar1; puVar3 = (undefined4 *)*puVar3) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(puVar3[2] + 4),param_1), iVar2 == 0)) {
      (**(code **)(**(int **)(puVar3[2] + 0x24) + 0xc))();
    }
  }
  return;
}


