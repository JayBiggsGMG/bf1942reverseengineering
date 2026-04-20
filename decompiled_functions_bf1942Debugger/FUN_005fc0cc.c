/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc0cc
 * Entry: 005fc0cc
 * Naming: address-based
 */


bool FUN_005fc0cc(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  bool bVar4;
  
  iVar2 = (**(code **)(*in_ECX + 0x14))(&stack0x00000008);
  piVar1 = param_1;
  if (iVar2 == 0) {
    iVar2 = *in_ECX;
    uVar3 = (**(code **)(*param_1 + 0x18))();
    iVar2 = (**(code **)(iVar2 + 0x14))(uVar3);
    bVar4 = iVar2 != 0;
    if (bVar4) {
      uVar3 = (**(code **)(*piVar1 + 0x18))();
      FUN_005fbde4(uVar3);
      (**(code **)(*piVar1 + 0x14))(&stack0x00000008);
      FUN_005fbd91(&stack0x00000008,&param_1);
    }
  }
  else {
    bVar4 = false;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return bVar4;
}


