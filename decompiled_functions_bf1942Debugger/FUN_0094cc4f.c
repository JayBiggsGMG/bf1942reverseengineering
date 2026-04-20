/*
 * Program: BF1942_r.exe
 * Function: FUN_0094cc4f
 * Entry: 0094cc4f
 * Naming: address-based
 */


void FUN_0094cc4f(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
    FUN_0093b6e2(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar1 & 4) != 0) {
      pcVar4 = "Invalid sRGB after IDAT";
      goto LAB_0094cc75;
    }
    if ((uVar1 & 2) == 0) {
      if ((param_2 != 0) && ((*(byte *)(param_2 + 9) & 8) != 0)) {
        pcVar4 = "Duplicate sRGB chunk";
        goto LAB_0094cc75;
      }
    }
    else {
      FUN_0093b700(param_1,"Out of place sRGB chunk");
    }
  }
  if (param_3 == 1) {
    FUN_0094be7e(uVar2,(int)&param_1 + 3,1);
    iVar3 = FUN_0094c74e(uVar2,0);
    if (iVar3 != 0) {
      return;
    }
    uVar1 = param_1 >> 0x18;
    if (3 < uVar1) {
      FUN_0093b700(uVar2,"Unknown sRGB intent");
      return;
    }
    if (((*(byte *)(param_2 + 8) & 1) != 0) &&
       (500.0 < ABS((*(float *)(uVar2 + 0x130) * 100000.0 + 0.5) - 45455.0))) {
      FUN_0093b700(uVar2,"Ignoring incorrect gAMA value when sRGB is also present");
    }
    FUN_0093e3aa(uVar2,param_2,uVar1);
    return;
  }
  pcVar4 = "Incorrect sRGB chunk length";
LAB_0094cc75:
  FUN_0093b700(uVar2,pcVar4);
  FUN_0094c74e(uVar2,param_3);
  return;
}


