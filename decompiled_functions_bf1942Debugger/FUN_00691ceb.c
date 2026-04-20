/*
 * Program: BF1942_r.exe
 * Function: FUN_00691ceb
 * Entry: 00691ceb
 * Naming: address-based
 */


bool FUN_00691ceb(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  uVar4 = (**(code **)(*DAT_00c4d2a0 + 0xc))(&stack0x00000004,2,0,0);
  FUN_00604d99(uVar4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x3c))();
    iVar3 = **(int **)(in_ECX + 0xc);
    uVar4 = (**(code **)(*(int *)*piVar1 + 0x30))();
    (**(code **)(iVar3 + 0x38))(uVar4);
    iVar3 = *(int *)*piVar1;
    piVar1 = *(int **)(in_ECX + 0xc);
    uVar4 = (**(code **)(iVar3 + 0x30))();
    uVar4 = (**(code **)(*piVar1 + 0x34))(uVar4);
    (**(code **)(iVar3 + 0xc))(uVar4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return iVar2 != 0;
}


