/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0444
 * Entry: 008b0444
 * Naming: address-based
 */


void FUN_008b0444(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 4))();
  puVar1 = (undefined4 *)in_ECX[iVar2 + 5];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[iVar2 + 5] = (int)param_1;
  (**(code **)(*in_ECX + 0x5c))();
  return;
}


