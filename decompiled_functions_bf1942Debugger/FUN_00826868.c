/*
 * Program: BF1942_r.exe
 * Function: FUN_00826868
 * Entry: 00826868
 * Naming: address-based
 */


undefined4 FUN_00826868(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  float10 fVar3;
  double local_14;
  double local_c;
  
  FUN_00824494();
  fVar3 = (float10)(**(code **)(in_ECX[-1] + 8))();
  local_c = (double)(fVar3 * (float10)*(double *)(in_ECX + 3));
  FUN_00824374();
  if (*(char *)((int)in_ECX + 0x8d) != '\0') {
    FUN_00824494();
    (**(code **)(*(int *)in_ECX[in_ECX[0x2f] + 0x2d] + 4))
              ((float)((float10)local_c * (float10)*(double *)(in_ECX + 7) * (float10)0.95));
    uVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    in_ECX[0x2f] = (in_ECX[0x2f] + 1U) % uVar1;
    FUN_00824494();
  }
  (**(code **)(*(int *)in_ECX[0x33] + 0x18))();
  FUN_00824494();
  local_14 = local_c;
  if (*(char *)((int)in_ECX + 0x8d) != '\0') {
    local_14 = local_c * *(double *)(in_ECX + 5);
  }
  local_14 = local_14 * 0.95;
  FUN_0089dad2(&local_14);
  FUN_00824494();
  FUN_00824494();
  FUN_007f63a1();
  FUN_00824494();
  FUN_00824494();
  FUN_007f5cbc();
  FUN_00824494();
  FUN_00824494();
  FUN_007f6acf();
  FUN_00824494();
  fVar3 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  if (fVar3 <= (float10)local_c) {
    fVar3 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
    local_14 = (double)((float10)local_c - fVar3);
    (**(code **)(*in_ECX + 0x50))(&local_14);
    if (in_ECX[0x35] != 0) {
      uVar2 = (**(code **)(*in_ECX + 0x3c))();
      FUN_0089dbb5(uVar2);
      FUN_00824494();
      (**(code **)(*(int *)in_ECX[0x35] + 0x20))();
      FUN_00824494();
    }
    FUN_00826189();
    FUN_00824494();
  }
  return 1;
}


