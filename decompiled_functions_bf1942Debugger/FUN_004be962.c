/*
 * Program: BF1942_r.exe
 * Function: FUN_004be962
 * Entry: 004be962
 * Naming: address-based
 */


void FUN_004be962(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x50);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar5 = piVar2[0xb];
    if (iVar5 != 0) {
      FUN_004bf429();
      thunk_FUN_00494f3a(iVar5);
    }
    FUN_004bdc4d();
  }
  FUN_004be8e9();
  puVar4 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x44);
  while( true ) {
    if (puVar4 == puVar3) {
      return;
    }
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(puVar4[2] + 4),param_1), iVar5 == 0)) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  (**(code **)(**(int **)(puVar4[2] + 0x24) + 0x14))();
  return;
}


