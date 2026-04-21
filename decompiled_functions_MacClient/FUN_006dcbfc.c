/*
 * Program: Battlefield 1942
 * Function: FUN_006dcbfc
 * Entry: 006dcbfc
 * Naming: address-based
 */


double FUN_006dcbfc(longlong param_1)

{
  int *piVar1;
  int iVar2;
  AIObjectMobile *this;
  double dVar3;
  
  if (param_1 == -0x24) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(iVar2 + 4) + 0x20);
  this = (AIObjectMobile *)(**(code **)(*piVar1 + 0x98))(piVar1,2);
  dVar3 = (double)dice::bf::ai::AIObjectMobile::getEngineHeat(this);
  if (0.949999988079071 < dVar3) {
    dVar3 = -(double)((float)(dVar3 - 0.949999988079071) * 20.0 - 1.0);
  }
  else {
    dVar3 = 1.0;
  }
  return dVar3;
}


