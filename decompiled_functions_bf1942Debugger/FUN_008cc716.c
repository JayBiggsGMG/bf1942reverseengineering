/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc716
 * Entry: 008cc716
 * Naming: address-based
 */


void FUN_008cc716(float *param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  
  FUN_008c2ed8(0x40000000);
  if (*param_1 <= 1.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *param_1;
  }
  FUN_008c2ed8(fVar1);
  uVar2 = FUN_00921ea8();
  if (param_1[2] <= 1.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = param_1[2];
  }
  FUN_008c2ed8(fVar1);
  uVar3 = FUN_00921ea8();
  if (uVar3 <= uVar2) {
    uVar3 = uVar2;
  }
  iVar4 = 1 << ((byte)uVar3 & 0x1f);
  *in_ECX = iVar4;
  iVar4 = iVar4 * iVar4;
  in_ECX[5] = iVar4;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  iVar4 = thunk_FUN_00494ed3(iVar4);
  in_ECX[3] = iVar4;
  uVar2 = 0;
  if (in_ECX[5] != 0) {
    do {
      *(undefined1 *)(uVar2 + in_ECX[3]) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)in_ECX[5]);
  }
  return;
}


