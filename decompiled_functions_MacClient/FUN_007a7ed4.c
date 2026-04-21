/*
 * Program: Battlefield 1942
 * Function: FUN_007a7ed4
 * Entry: 007a7ed4
 * Naming: address-based
 */


undefined8 FUN_007a7ed4(int *param_1,undefined8 param_2)

{
  int iVar2;
  undefined8 uVar1;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar2 = param_1[0x52];
  if (iVar2 == 0) {
    iVar2 = param_1[0x53];
    if (iVar2 == 0) {
      if (*param_1 == 0x201) {
        FUN_007ab02c("Malformed device: found collection at end of element chain.");
      }
      iVar2 = param_1[0x51];
      while ((piVar3 = param_1, iVar2 != 0 &&
             (((piVar3 = (int *)param_1[0x51], *piVar3 != 0x201 || (param_1 == (int *)piVar3[0x53]))
              || ((int *)piVar3[0x53] == (int *)0x0))))) {
        iVar2 = piVar3[0x51];
        param_1 = piVar3;
      }
      if (piVar3[0x51] == 0) {
        return 0;
      }
      iVar2 = piVar3[0x53];
    }
  }
  else if (*param_1 != 0x201) {
    FUN_007ab02c("Malformed element list: found child of element.");
    return 0;
  }
  uVar1 = FUN_007a7630(iVar2,param_2);
  return uVar1;
}


