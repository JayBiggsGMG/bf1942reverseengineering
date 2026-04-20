/*
 * Program: BF1942_r.exe
 * Function: FUN_00706015
 * Entry: 00706015
 * Naming: address-based
 */


undefined1 FUN_00706015(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = *DAT_00c4d2a0;
  uVar9 = 0;
  uVar8 = 2;
  uVar7 = 0;
  uVar2 = std::operator+(local_20,(char *)(in_ECX + 0xe4));
  piVar3 = (int *)(**(code **)(iVar4 + 0xc))(uVar2,uVar7,uVar8,uVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  FUN_006ba7a0();
  FUN_006ba7a0();
  FUN_006ba7a0();
  FUN_006bb1c7();
  FUN_006bb1c7();
  FUN_00705dcf();
  FUN_00705dcf();
  FUN_00705dcf();
  FUN_00705dcf();
  iVar4 = FUN_00704f47();
  if (((iVar4 == 0) ||
      (piVar5 = *(int **)(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0x1b0) * 4),
      piVar5 == (int *)0x0)) ||
     (piVar5 = (int *)(**(code **)(*piVar5 + 8))(0x53ce75fe), piVar5 == (int *)0x0)) {
    FUN_006ba7a0();
  }
  else {
    (**(code **)(*piVar5 + 0xc))();
    FUN_006ba7a0();
    cVar1 = (**(code **)(*piVar5 + 0x14))(piVar3);
    if (cVar1 == '\0') {
      uVar6 = 0;
      goto LAB_0070611c;
    }
  }
  FUN_00705e06();
  FUN_00705e93();
  uVar6 = 1;
LAB_0070611c:
  (**(code **)(*piVar3 + 4))();
  return uVar6;
}


