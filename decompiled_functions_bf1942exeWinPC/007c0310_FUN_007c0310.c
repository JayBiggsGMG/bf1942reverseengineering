// Function: FUN_007c0310
// Address: 007c0310


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c0310(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = FUN_00804af0();
  iVar3 = FUN_00804af0();
  iVar4 = FUN_00804af0();
  if (iVar3 == iVar2) {
    if (iVar4 == iVar2) {
      FUN_00804af0(iVar2,param_2,param_3);
      FUN_00804af0();
      FUN_007beb30(iVar2,param_2,param_3);
      return;
    }
  }
  else if (iVar4 != iVar2) {
    iVar3 = iVar2;
    uVar7 = param_2;
    uVar8 = param_3;
    FUN_00804af0(iVar2,param_2,param_3);
    FUN_00804af0();
    FUN_007beb30(iVar3,uVar7,uVar8);
  }
  iVar3 = iVar2;
  uVar7 = param_2;
  uVar8 = param_3;
  FUN_00804af0(iVar2,param_2,param_3);
  FUN_00804af0();
  FUN_007beb30(iVar3,uVar7,uVar8);
  iVar2 = iVar2 + 1;
  fVar1 = (float)iVar2;
  pfVar5 = (float *)FUN_0040caf0(1);
  if (fVar1 <= *pfVar5) {
    pfVar6 = (float *)FUN_0040caf0(1);
    do {
      if (*pfVar6 < fVar1) {
        if (*pfVar5 <= (float)iVar2) {
          return;
        }
        do {
          iVar3 = iVar2;
          uVar7 = param_2;
          uVar8 = param_3;
          FUN_00804af0(iVar2,param_2,param_3);
          FUN_00804af0();
          FUN_007beb30(iVar3,uVar7,uVar8);
          iVar2 = iVar2 + 1;
        } while ((float)iVar2 < *pfVar5);
        return;
      }
      iVar3 = iVar2;
      uVar7 = param_2;
      uVar8 = param_3;
      FUN_00804af0(iVar2,param_2,param_3);
      FUN_00804af0();
      FUN_007beb30(iVar3,uVar7,uVar8);
      iVar2 = iVar2 + 1;
      fVar1 = (float)iVar2;
    } while (fVar1 <= *pfVar5);
  }
  pfVar5 = (float *)FUN_0040caf0(1);
  if ((float)iVar2 < *pfVar5) {
    do {
      iVar3 = iVar2;
      uVar7 = param_2;
      uVar8 = param_3;
      FUN_00804af0(iVar2,param_2,param_3);
      FUN_00804af0();
      FUN_007beb30(iVar3,uVar7,uVar8);
      iVar2 = iVar2 + 1;
    } while ((float)iVar2 < *pfVar5);
  }
  return;
}


