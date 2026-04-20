/*
 * Program: BF1942_r.exe
 * Function: FUN_004be12c
 * Entry: 004be12c
 * Naming: address-based
 */


undefined4
FUN_004be12c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  
  if (*(undefined4 **)(in_ECX + 0x44) == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  while( true ) {
    if (puVar6 == puVar1) {
      return 0;
    }
    iVar2 = puVar6[2];
    if (((*(int *)(param_1 + 0x14) == 0) ||
        (iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(iVar2 + 4),param_1), iVar4 == 0)) &&
       (bVar3 = std::operator==(param_1,"gamespy"), bVar3)) break;
    puVar6 = (undefined4 *)*puVar6;
  }
  uVar5 = (**(code **)(**(int **)(iVar2 + 0x24) + 0x28))(0);
  *(int *)(in_ECX + 0x68) = iVar2;
  return uVar5;
}


