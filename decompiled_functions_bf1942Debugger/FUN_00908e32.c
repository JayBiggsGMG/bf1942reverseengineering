/*
 * Program: BF1942_r.exe
 * Function: FUN_00908e32
 * Entry: 00908e32
 * Naming: address-based
 */


undefined1 FUN_00908e32(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  
  puVar1 = param_1;
  *param_1 = 0;
  piVar4 = (int *)FUN_00908d40();
  cVar2 = (**(code **)(*piVar4 + 0x1c))((int)&param_1 + 3,param_2);
  uVar3 = 0;
  if (cVar2 != '\0') {
    if (param_1._3_1_ != '\0') {
      *puVar1 = 1;
    }
    uVar3 = 1;
  }
  return uVar3;
}


