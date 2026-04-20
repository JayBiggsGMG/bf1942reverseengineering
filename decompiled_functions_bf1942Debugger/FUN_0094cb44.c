/*
 * Program: BF1942_r.exe
 * Function: FUN_0094cb44
 * Entry: 0094cb44
 * Naming: address-based
 */


void FUN_0094cb44(int param_1,int param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
    FUN_0093b6e2(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar1 & 4) != 0) goto LAB_0094cb75;
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) goto LAB_0094cb75;
    }
    else {
      FUN_0093b700(param_1,"Out of place gAMA chunk");
    }
  }
  if (param_3 == 4) {
    FUN_0094be7e(iVar3,&param_1,4);
    iVar5 = FUN_0094c74e(iVar3,0);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = FUN_0094be48();
    if (iVar5 == 0) {
      return;
    }
    if ((*(uint *)(iVar4 + 8) & 0x800) != 0) {
      fVar2 = (float)iVar5;
      if (iVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (500.0 < ABS(fVar2 - 45455.0)) {
        FUN_0093b700(iVar3,"Ignoring incorrect gAMA value when sRGB is also present");
        return;
      }
    }
    fVar2 = (float)iVar5;
    if (iVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(iVar3 + 0x130) = fVar2 * 1e-05;
    FUN_0093e2af(iVar3,iVar4,(double)(fVar2 * 1e-05));
    return;
  }
LAB_0094cb75:
  FUN_0093b700(iVar3);
  FUN_0094c74e(iVar3,param_3);
  return;
}


