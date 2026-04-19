// Function: FUN_0046fd10
// Address: 0046fd10


undefined4 __thiscall
FUN_0046fd10(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  
  if (*(undefined4 **)(param_1 + 0x44) == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)**(undefined4 **)(param_1 + 0x44);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  while( true ) {
    if (puVar6 == puVar1) {
      return 0;
    }
    iVar2 = puVar6[2];
    if (((*(int *)(param_2 + 0x14) == 0) ||
        (iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(iVar2 + 4),param_2), iVar4 == 0)) &&
       (bVar3 = std::operator==(param_2,"gamespy"), bVar3)) break;
    puVar6 = (undefined4 *)*puVar6;
  }
  uVar5 = (**(code **)(**(int **)(iVar2 + 0x24) + 0x28))(0);
  *(int *)(unaff_EBX + 0x68) = iVar2;
  return uVar5;
}


