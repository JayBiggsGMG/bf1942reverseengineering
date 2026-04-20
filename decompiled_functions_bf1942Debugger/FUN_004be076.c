/*
 * Program: BF1942_r.exe
 * Function: FUN_004be076
 * Entry: 004be076
 * Naming: address-based
 */


void FUN_004be076(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  while( true ) {
    if (puVar3 == puVar1) {
      return;
    }
    iVar2 = puVar3[2];
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(iVar2 + 4),param_1), iVar4 == 0)) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  (**(code **)(**(int **)(iVar2 + 0x24) + 0x20))(param_2,param_3,param_4,param_5);
  return;
}


