// Function: FUN_007ad080
// Address: 007ad080


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall
FUN_007ad080(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,float param_7,float param_8,float param_9)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  int local_8;
  int *local_4;
  
  iVar6 = (int)param_9;
  if (param_2 + 9 == (int *)0x0) {
    local_4 = (int *)0x0;
    local_8 = 0;
  }
  else {
    local_4 = (int *)param_2[9];
    local_8 = param_2[0xc];
  }
  if ((char)param_5 != '\0') {
    (**(code **)(**(int **)(*(int *)(local_8 + 4) + 0x20) + 0x94))(3);
    cVar2 = FUN_007a2320();
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(*(int *)(local_8 + 4) + 0x20) + 0x94))(3);
      iVar3 = FUN_007a2340();
      if ((iVar3 == 0) || ((float)iVar3 == param_9)) goto LAB_007ad106;
    }
  }
  cVar2 = FUN_007abfc0();
  if (cVar2 == '\0') {
    fVar8 = (float10)FUN_007ac070(param_9,param_3,param_4,param_5,param_6);
    fVar11 = (float10)_DAT_0093ad94;
    uVar4 = (**(code **)(*param_1 + 0xdc))(param_5,param_6);
    fVar9 = (float10)FUN_007abe10(uVar4,param_5,param_6);
    fVar10 = (float10)(**(code **)(*local_4 + 0x10))();
    fVar10 = (float10)FUN_007a1420((float)fVar10);
    param_9 = (float)((float10)(float)param_2[5] +
                     fVar10 * (float10)(float)(fVar9 * (float10)param_8 +
                                              (float10)(float)(((float10)param_7 + fVar11) * fVar8))
                     );
    fVar11 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    fVar8 = (float10)(**(code **)(*param_1 + 0x18c))();
    fVar8 = (float10)(float)fVar11 - fVar8;
    if ((float10)_DAT_008c3f50 <= fVar8) {
      (**(code **)(*param_1 + 0x180))();
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x188))();
      if (((uVar5 & 0xffff) == 0) ||
         (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
         *(short *)((int)puVar1 + 6) != (short)(uVar5 >> 0x10))) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)*puVar1;
      }
      if (piVar7 == param_2) {
        param_9 = (float)fVar8 * param_9 * _DAT_0093ad90;
      }
    }
    iVar3 = (**(code **)(*param_2 + 0x2c))();
    if (iVar3 == iVar6) {
      iVar6 = (**(code **)(**(int **)(*(int *)(local_8 + 4) + 0x20) + 0x94))(3);
      fVar11 = (float10)(float)fVar11 - (float10)*(float *)(iVar6 + 0x14);
      if (fVar11 < (float10)_DAT_008c3f50) {
        return fVar11 * (float10)param_9 * (float10)_DAT_0093ad90;
      }
    }
    return (float10)param_9;
  }
LAB_007ad106:
  return (float10)_DAT_008c41ac;
}


