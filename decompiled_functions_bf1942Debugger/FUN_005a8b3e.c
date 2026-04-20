/*
 * Program: BF1942_r.exe
 * Function: FUN_005a8b3e
 * Entry: 005a8b3e
 * Naming: address-based
 */


undefined1 FUN_005a8b3e(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_00604db6();
  uVar8 = 0;
  uVar7 = 2;
  uVar6 = 0;
  uVar3 = std::operator+(local_24,in_EDX);
  cVar2 = FUN_00605358(uVar3,uVar6,uVar7,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar2 != '\0') {
    piVar4 = (int *)(**(code **)(*DAT_00c4b240 + 8))(0x3709a4ff);
    if (piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
      uVar3 = FUN_006050aa();
      uVar5 = (**(code **)(iVar1 + 0xc))(uVar3);
      goto LAB_005a8bb2;
    }
  }
  uVar5 = 0;
LAB_005a8bb2:
  FUN_00604dbc();
  return uVar5;
}


