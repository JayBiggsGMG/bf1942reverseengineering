/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf2a1
 * Entry: 008cf2a1
 * Naming: address-based
 */


undefined1 FUN_008cf2a1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_008cf191(param_2,param_3);
  if (cVar1 == '\0') {
    cVar1 = FUN_008cf191(param_2,param_3);
    if (cVar1 != '\0') goto LAB_008cf2e9;
LAB_008cf305:
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_008cf191(param_2,param_4);
    if (cVar1 == '\0') {
LAB_008cf2e9:
      cVar1 = FUN_008cf191(param_2,param_4);
      if (cVar1 == '\0') goto LAB_008cf305;
    }
    uVar2 = 1;
  }
  return uVar2;
}


