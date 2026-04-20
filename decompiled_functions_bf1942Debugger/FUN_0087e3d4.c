/*
 * Program: BF1942_r.exe
 * Function: FUN_0087e3d4
 * Entry: 0087e3d4
 * Naming: address-based
 */


void FUN_0087e3d4(int param_1)

{
  uint uVar1;
  float *pfVar2;
  byte bVar3;
  undefined4 uVar4;
  ushort *in_ECX;
  int iVar5;
  float10 fVar6;
  float *local_8;
  
  fVar6 = (float10)FUN_008340ea();
  pfVar2 = *(float **)(in_ECX + 4);
  iVar5 = 0;
  if ((float10)*pfVar2 <= fVar6) {
    iVar5 = 1;
    uVar1 = *in_ECX + 1;
    local_8 = pfVar2;
    if (1 < uVar1) {
      do {
        local_8 = local_8 + 1;
        if (fVar6 < (float10)*local_8) {
          iVar5 = iVar5 + -1;
          goto LAB_0087e433;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar1);
    }
    FUN_008340ee(pfVar2[*in_ECX]);
    iVar5 = param_1;
  }
LAB_0087e433:
  bVar3 = FUN_008340f8();
  if ((ushort)iVar5 != (ushort)bVar3) {
    FUN_0087f160();
    uVar4 = FUN_0087f1a6();
    FUN_00834165(uVar4);
    uVar4 = FUN_0087f1b0();
    FUN_00834179(uVar4);
    FUN_00834093();
    FUN_0083416f(iVar5);
  }
  return;
}


