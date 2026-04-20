/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5a0a
 * Entry: 006b5a0a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006b5a0a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((_DAT_00c747b0 & 1) == 0) {
    _DAT_00c747b0 = _DAT_00c747b0 | 1;
    _DAT_00c747a4 = 0;
    _DAT_00c747a8 = 0;
    _DAT_00c747ac = 0;
  }
  if (DAT_00c747a0 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"track");
    DAT_00c7479c = (int *)(**(code **)(*DAT_00c285d4 + 0x10))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (DAT_00c7479c != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*DAT_00c7479c + 0x24))(0x492fe0fe,0x492fe0fe);
      if (piVar2 != (int *)0x0) {
        DAT_00c747a0 = (**(code **)(*piVar2 + 8))(0xb54616fc);
      }
    }
  }
  if (DAT_00c74798 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"world");
    DAT_00c74794 = (int *)(**(code **)(*DAT_00c285d4 + 0x10))(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (DAT_00c74794 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*DAT_00c74794 + 0x24))(0x492fe0fe,0x492fe0fe);
      if (piVar2 != (int *)0x0) {
        DAT_00c74798 = (**(code **)(*piVar2 + 8))(0xb54616fc);
      }
    }
  }
  if (DAT_00c747a0 == 0) {
LAB_006b5b1a:
    if (DAT_00c74798 != 0) {
      cVar1 = FUN_006b5939(param_1,param_2,param_3);
      if (cVar1 != '\0') goto LAB_006b5b3c;
    }
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_006b5939(param_1,param_2,param_3);
    if (cVar1 == '\0') goto LAB_006b5b1a;
LAB_006b5b3c:
    uVar3 = 1;
  }
  return uVar3;
}


