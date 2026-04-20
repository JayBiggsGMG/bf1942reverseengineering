/*
 * Program: BF1942_r.exe
 * Function: FUN_009154e4
 * Entry: 009154e4
 * Naming: address-based
 */


bool FUN_009154e4(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  iVar2 = (**(code **)(*(int *)*in_ECX + 0x44))();
  iVar3 = (**(code **)(*(int *)*param_1 + 0x44))();
  if (iVar2 == iVar3) {
    fVar4 = (float10)(**(code **)(*(int *)*in_ECX + 0x6c))();
    fVar5 = (float10)(**(code **)(*(int *)*param_1 + 0x6c))();
    bVar1 = false;
    if ((float10)(float)fVar4 != fVar5) {
      if (fVar5 <= (float10)(float)fVar4) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
  }
  else {
    bVar1 = iVar3 < iVar2;
  }
  return bVar1;
}


