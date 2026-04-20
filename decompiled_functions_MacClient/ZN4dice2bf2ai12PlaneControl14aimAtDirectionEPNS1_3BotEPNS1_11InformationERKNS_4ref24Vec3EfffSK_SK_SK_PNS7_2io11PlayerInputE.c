/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai12PlaneControl14aimAtDirectionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec3EfffSK_SK_SK_PNS7_2io11PlayerInputE
 * Entry: 00633a18
 * Naming: semantic
 */


void __ZN4dice2bf2ai12PlaneControl14aimAtDirectionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec3EfffSK_SK_SK_PNS7_2io11PlayerInputE
               (undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
               longlong param_5,undefined4 *param_6)

{
  float fVar1;
  int *piVar2;
  int *piVar4;
  undefined8 uVar3;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined8 extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  
  piVar4 = (int *)FUN_007a44c4();
  piVar2 = (int *)param_5;
  if (param_5 == -0x24) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)piVar2[0xb];
  }
  if (piVar8 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    local_90 = 0.0;
    local_8c = 0.0;
    local_88 = 0.0;
    uVar3 = extraout_f1;
    pfVar5 = (float *)(**(code **)(*piVar8 + 0x14))(piVar8);
    local_90 = *pfVar5;
    local_8c = pfVar5[1];
    local_88 = pfVar5[2];
    dVar9 = (double)(**(code **)(*piVar8 + 0x1c))(piVar8);
    if (dVar9 != 0.0) {
      fVar1 = (float)(1.0 / dVar9);
      local_90 = local_90 * fVar1;
      local_8c = local_8c * fVar1;
      local_88 = local_88 * fVar1;
    }
    local_90 = local_90 * 50.0;
    local_8c = local_8c * 50.0;
    local_88 = local_88 * 50.0;
    dVar10 = (double)(**(code **)(*piVar2 + 0x24))(param_5,&local_90);
    local_84 = local_90;
    local_7c = local_88;
    dVar10 = (double)((float)(param_3 - dVar10) * 2.0);
    local_80 = 0.0;
    dVar11 = (double)(**(code **)(*piVar2 + 0x24))(param_5,&local_84);
    dVar11 = (double)((float)(param_3 - dVar11) * 2.0);
    if (dVar10 < dVar11) {
      dVar10 = dVar11;
    }
    uVar6 = (**(code **)(*piVar4 + 0x180))(piVar4);
    local_78 = *param_6;
    local_74 = (float)param_6[1];
    local_70 = param_6[2];
    if ((ulonglong)(LZCOUNT(uVar6 & 0xff) << 0x20) >> 0x25 != 0) {
      local_74 = 0.3333;
      dVar11 = (double)(**(code **)(*piVar2 + 0x20))(param_5);
      if ((50.0 < dVar11) &&
         (iVar7 = (**(code **)(**(int **)(piVar8[1] + 0x20) + 0x98))(*(int **)(piVar8[1] + 0x20),2),
         0.5 < (float)(dVar9 / (double)*(float *)(*(int *)(iVar7 + 0x14) + 8)))) {
        (**(code **)(*piVar4 + 0x17c))(piVar4);
      }
    }
    (**(code **)(*piVar2 + 0x28))(param_5);
    uVar3 = dice::bf::ai::PlaneControl::towardsDirection
                      (uVar3,dVar10,param_3,param_2,dVar9,&local_78);
  }
  FUN_007a4510(uVar3);
  return;
}


