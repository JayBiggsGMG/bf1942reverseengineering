/*
 * Program: BF1942_r.exe
 * Function: FUN_00768020
 * Entry: 00768020
 * Naming: address-based
 */


undefined8 * FUN_00768020(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *in_ECX;
  
  puVar1 = (undefined8 *)FUN_00767e41(*in_ECX,in_ECX[1],in_ECX[2]);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}


