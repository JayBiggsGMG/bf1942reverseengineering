/*
 * Program: BF1942_r.exe
 * Function: FUN_0082fee0
 * Entry: 0082fee0
 * Naming: address-based
 */


void FUN_0082fee0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  undefined1 local_7c [16];
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  undefined1 local_60 [8];
  float local_58;
  float local_54;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  float local_44;
  float *local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = (int *)FUN_0082c0d5();
  local_c = 0;
  local_30 = FUN_0082c05f();
  local_2c = 0;
  FUN_0082d1ca();
  cVar3 = FUN_00830f3e(param_5);
  if (cVar3 != '\0') {
    local_18 = 0;
    FUN_0082cdb7(local_10,local_20);
    FUN_0082df0c(local_34);
    FUN_0082dfe0(local_50);
    FUN_0082fe12(&local_1c,local_60);
    FUN_0082cc1e();
    FUN_0082cc1e();
    if (local_10 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *local_10;
    }
    while (local_8 = iVar8, local_c != 0) {
      piVar7 = (int *)(iVar8 + 8);
      FUN_0082ca8b(&local_28,piVar7);
      if (((local_28 == *(int *)(param_4 + 4)) ||
          (*(float *)(iVar8 + 0x10) < *(float *)(local_28 + 0x10))) &&
         (cVar3 = FUN_00830f3e(param_5), cVar3 != '\0')) {
        iVar1 = *piVar7;
        piVar5 = *(int **)(iVar1 + 0x124);
        local_38 = iVar1 + 0x120;
        if (piVar5 != *(int **)(iVar1 + 0x128)) {
          do {
            piVar2 = (int *)*piVar7;
            local_40 = (float *)(**(code **)(*(int *)*piVar5 + 8))(param_1);
            pfVar4 = (float *)(**(code **)(*piVar2 + 8))(param_1);
            local_58 = *local_40 - *pfVar4;
            local_54 = local_40[1] - pfVar4[1];
            fVar9 = (float10)FUN_005ae6e8();
            local_4c = *piVar5;
            iVar8 = *(int *)(local_4c + 0x70 + param_1 * 4);
            if (iVar8 == 2) {
              fVar9 = fVar9 * (float10)1.1;
            }
            else if (iVar8 == 1) {
              fVar9 = fVar9 * (float10)5.0;
            }
            local_48 = *piVar7;
            local_44 = (float)(fVar9 + (float10)*(float *)(local_8 + 0x10));
            FUN_0082cdb7(local_10,&local_4c);
            piVar5 = piVar5 + 1;
            iVar8 = local_8;
          } while (piVar5 != *(int **)(local_38 + 8));
        }
        if (local_28 == *(int *)(param_4 + 4)) {
          local_1c = *piVar7;
          local_18 = *(undefined4 *)(iVar8 + 0x10);
          FUN_0082d1e6(local_3c,&local_1c);
        }
        else {
          *(undefined4 *)(local_28 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
        }
        piVar5 = (int *)FUN_0082ca2b(local_6c,iVar8 + 0xc);
        local_8 = *piVar5;
        FUN_0082ca2b(&local_24,piVar7);
        if (local_24 == *(int *)(param_3 + 4)) {
          uVar6 = FUN_0082f43e(piVar7,local_8 + 0x10);
          FUN_0082dfe0(uVar6);
          FUN_0082fe12(local_3c,local_7c);
          FUN_0082cc1e();
          FUN_0082cc1e();
          piVar5 = (int *)FUN_0082ca2b(local_68,piVar7);
          local_24 = *piVar5;
        }
        else {
          FUN_0082f3f8(local_8 + 0x10);
        }
        FUN_0082d1b4(piVar7);
      }
      piVar7 = (int *)FUN_0082d29c(local_64,iVar8);
      iVar8 = *piVar7;
    }
    piVar7 = *(int **)(param_4 + 4);
    piVar5 = (int *)*piVar7;
    local_c = 0;
    while (piVar5 != piVar7) {
      local_1c = piVar5[4];
      local_18 = piVar5[3];
      FUN_0082cb30(*(undefined4 *)(param_2 + 4),&local_1c);
      FUN_0082b844();
      piVar7 = *(int **)(param_4 + 4);
    }
    FUN_0082f8c9();
  }
  FUN_0082cc1e();
  FUN_0082df48();
  return;
}


