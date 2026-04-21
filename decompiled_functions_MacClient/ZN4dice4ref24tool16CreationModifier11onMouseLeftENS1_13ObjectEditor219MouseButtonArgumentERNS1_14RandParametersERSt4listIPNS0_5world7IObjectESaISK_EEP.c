/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool16CreationModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
 * Entry: 001d0d1c
 * Naming: semantic
 */


void __ZN4dice4ref24tool16CreationModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
               (undefined8 param_1,undefined4 param_2,ulonglong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  CreationModifier *pCVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  BaseMatrix4<float> aBStack_80 [128];
  
  cVar4 = (char)((uint)param_2 >> 0x18);
  pCVar1 = (CreationModifier *)FUN_007a44cc();
  if (cVar4 != '\0') {
    local_130 = 0.0;
    local_12c = 0.0;
    local_128 = 0.0;
    local_124 = 0.0;
    local_120 = 0.0;
    local_11c = 0.0;
    local_118 = 0.0;
    local_114 = 0.0;
    local_110 = 0.0;
    puVar2 = (undefined8 *)(**(code **)(*(int *)param_6 + 0x60))(param_6);
    local_c0 = *puVar2;
    local_b8 = puVar2[1];
    local_b0 = puVar2[2];
    local_a8 = puVar2[3];
    local_a0 = puVar2[4];
    local_98 = puVar2[5];
    local_90 = puVar2[6];
    local_88 = puVar2[7];
    dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_80,(BaseMatrix4 *)&local_c0);
    dice::ref2::BaseMatrix4<float>::setInverse
              ((BaseMatrix4<float> *)&local_c0,(BaseMatrix4 *)aBStack_80);
    iVar3 = (**(code **)(*(int *)param_6 + 0x5c))(param_6);
    local_dc = *(float *)(iVar3 + 0x30);
    local_d8 = *(float *)(iVar3 + 0x34);
    local_d4 = *(float *)(iVar3 + 0x38);
    local_d0 = (local_90._0_4_ - local_dc) + local_dc;
    local_cc = (local_90._4_4_ - local_d8) + local_d8;
    local_c8 = (local_88._0_4_ - local_d4) + local_d4;
    local_88 = CONCAT44(local_c8,local_88._4_4_);
    local_130 = local_d0 + local_a0._0_4_ * 0.0 + local_c0._0_4_ * 0.0 + local_b0._0_4_ * 0.0;
    local_90 = CONCAT44(local_d0,local_cc);
    local_128 = local_c8 + local_98._0_4_ * 0.0 + local_b8._0_4_ * 0.0 + local_a8._0_4_ * 0.0;
    local_12c = local_cc + local_a0._4_4_ * 0.0 + local_c0._4_4_ * 0.0 + local_b0._4_4_ * 0.0;
    dice::ref2::tool::get3DPos
              (*(float *)(pCVar1 + 4),*(float *)(pCVar1 + 8),(IRenderView *)&local_10c);
    local_fc = local_12c;
    local_120 = local_90._4_4_ +
                local_a0._4_4_ * local_104 + local_c0._4_4_ * local_10c + local_b0._4_4_ * local_108
    ;
    local_100 = local_130;
    local_124 = local_90._0_4_ +
                local_a0._0_4_ * local_104 + local_c0._0_4_ * local_10c + local_b0._0_4_ * local_108
    ;
    dVar9 = (double)(local_120 - local_12c);
    dVar6 = (double)(local_124 - local_130);
    local_f8 = local_128;
    local_11c = local_88._0_4_ +
                local_98._0_4_ * local_104 + local_b8._0_4_ * local_10c + local_a8._0_4_ * local_108
    ;
    dVar7 = (double)(local_11c - local_128);
    dVar8 = (double)(float)(dVar7 * dVar7 +
                           (double)(float)(dVar6 * dVar6 + (double)(float)(dVar9 * dVar9)));
    dVar5 = (double)_fabs((double)(float)(dVar8 - 1.0));
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_fabs(dVar8);
      if (1.1920929e-07 <= (float)dVar5) {
        dVar5 = (double)_sqrt(dVar8);
        dVar5 = (double)(1.0 / (float)dVar5);
        dVar6 = (double)(float)(dVar6 * dVar5);
        dVar9 = (double)(float)(dVar9 * dVar5);
        dVar7 = (double)(float)(dVar7 * dVar5);
      }
      else {
        dVar6 = 0.0;
        dVar7 = dVar6;
        dVar9 = dVar6;
      }
    }
    if ((param_3 & 4) == 0) {
      dice::ref2::tool::CreationModifier::createObject(pCVar1,&local_124,param_5,param_4,0);
    }
    else {
      local_f4 = (float)(dVar6 * 10000.0);
      local_f0 = (float)(dVar9 * 10000.0);
      local_ec = (float)(dVar7 * 10000.0);
      local_e8 = local_f4;
      local_e4 = local_f0;
      local_e0 = local_ec;
      cVar4 = dice::ref2::tool::getTerrainCollision
                        ((Vec3 *)&local_130,(Vec3 *)&local_f4,(Vec3 *)&local_118);
      if (cVar4 != '\0') {
        dice::ref2::tool::CreationModifier::createObject(pCVar1,&local_118,param_5,param_4,1);
      }
    }
  }
  FUN_007a4518();
  return;
}


