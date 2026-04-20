/*
 * Program: BF1942_r.exe
 * Function: FUN_00768058
 * Entry: 00768058
 * Naming: address-based
 */


void FUN_00768058(undefined4 param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  double dVar4;
  undefined8 uVar5;
  
  pdVar3 = (double *)FUN_00768020();
  dVar4 = *pdVar3;
  dVar1 = pdVar3[1];
  dVar2 = pdVar3[2];
  pdVar3 = (double *)FUN_00768020();
  uVar5 = 0x3ff0000000000000;
  dVar4 = fabs(*pdVar3 * dVar4 + pdVar3[1] * dVar1 + pdVar3[2] * dVar2);
  FUN_00767650(dVar4,uVar5,param_2);
  return;
}


