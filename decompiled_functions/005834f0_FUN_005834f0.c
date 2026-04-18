// Function: FUN_005834f0
// Address: 005834f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005834f0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  fVar1 = param_1[1] - param_2[1];
  fVar2 = param_1[2] - param_2[2];
  fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + (*param_1 - *param_2) * (*param_1 - *param_2)) *
          (_DAT_008c53c8 / param_3);
  if (DAT_00959578 != '\0') {
    if (fVar1 < (float)(1 << ((char)DAT_00959588 - 1U & 0x1f))) {
      iVar5 = 3;
      goto LAB_005835cf;
    }
    if (fVar1 < (float)(1 << ((char)DAT_00959584 - 1U & 0x1f))) {
      iVar5 = 2;
      goto LAB_005835cf;
    }
    if (fVar1 < (float)(1 << ((char)DAT_00959580 - 1U & 0x1f))) {
      iVar5 = 1;
      goto LAB_005835cf;
    }
  }
  iVar5 = 0;
LAB_005835cf:
  param_3 = (float)iVar5;
  FUN_00582700(&param_3,2);
  if (iVar5 != 0) {
    uVar6 = *(undefined4 *)(&DAT_0095957c + iVar5 * 4);
    uVar4 = uVar6;
    uVar3 = FUN_00804af0(uVar6);
    FUN_00582b10(uVar3,uVar4);
    uVar4 = uVar6;
    uVar3 = FUN_00804af0(uVar6);
    FUN_00582b10(uVar3,uVar4);
    uVar4 = FUN_00804af0(uVar6);
    FUN_00582b10(uVar4,uVar6);
    return;
  }
  FUN_00582700(param_1,0x20);
  FUN_00582700(param_1 + 1,0x20);
  FUN_00582700(param_1 + 2,0x20);
  return;
}


