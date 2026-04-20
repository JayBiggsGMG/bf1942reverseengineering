/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt::correctAim
 * Entry: 006dceac
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt::correctAim(dice::bf::ai::Bot*) */

float * __thiscall dice::bf::ai::BAPAAimAt::correctAim(BAPAAimAt *this,Bot *param_1)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar1 = *(int *)(param_1 + 0x170);
  pfVar3 = (float *)(iVar1 + 0x2c);
  if (*(char *)(iVar1 + 0x50) == '\0') {
    dVar5 = (double)*(float *)(param_1 + 0x148);
    dVar4 = (double)(**(code **)(*IAITimer::instance + 8))();
    if (10.0 < (float)(dVar4 - dVar5)) {
      *pfVar3 = *pfVar3 * 0.99;
      *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) * 0.99;
      *(float *)(iVar1 + 0x34) = *(float *)(iVar1 + 0x34) * 0.99;
    }
  }
  else {
    if (*(char *)(iVar1 + 0x51) == '\0') {
      dVar4 = (double)ref2::distXZ((Vec3 *)(iVar1 + 0x54),(Vec3 *)(iVar1 + 0x6c));
      *(float *)(iVar1 + 0x30) =
           (float)(dVar4 * 0.10000000149011612 + (double)*(float *)(iVar1 + 0x30));
    }
    else {
      local_88 = *(float *)(iVar1 + 0x60) - *(float *)(iVar1 + 8);
      local_84 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0xc);
      local_80 = *(float *)(iVar1 + 0x68) - *(float *)(iVar1 + 0x10);
      local_7c = *(float *)(iVar1 + 0x6c) - *(float *)(iVar1 + 8);
      local_78 = *(float *)(iVar1 + 0x70) - *(float *)(iVar1 + 0xc);
      local_74 = *(float *)(iVar1 + 0x74) - *(float *)(iVar1 + 0x10);
      local_a0 = 0.0;
      local_9c = 0.0;
      local_98 = 0.0;
      local_94 = 0.0;
      local_90 = 0.0;
      local_8c = 0.0;
      local_58 = local_88;
      local_54 = local_84;
      local_50 = local_80;
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
      ref2::vec3ToVec2XZ((Vec3 *)(iVar1 + 8),(Vec2 *)&local_98);
      ref2::vec3ToVec2XZ((Vec3 *)&local_7c,(Vec2 *)&local_a0);
      ref2::vec3ToVec2XZ((Vec3 *)&local_88,(Vec2 *)&local_90);
      dVar5 = (double)(local_a0 * local_a0 + local_9c * local_9c);
      dVar4 = (double)_fabs((double)(float)(dVar5 - 1.0));
      if (1.1920929e-07 <= (float)dVar4) {
        dVar4 = (double)_fabs(dVar5);
        if (1.4210855e-14 <= (float)dVar4) {
          dVar4 = (double)_sqrt(dVar5);
          local_a0 = local_a0 * (1.0 / (float)dVar4);
          local_9c = local_9c * (1.0 / (float)dVar4);
        }
        else {
          local_a0 = 0.0;
          local_9c = 0.0;
        }
      }
      dVar4 = (double)(local_a0 * local_8c - local_9c * local_90);
      dVar7 = (double)(local_a0 * local_90 + local_9c * local_8c);
      dVar6 = (double)(float)(dVar7 * dVar7 + (double)(float)(dVar4 * dVar4));
      dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
      if (1.1920929e-07 <= (float)dVar5) {
        dVar5 = (double)_fabs(dVar6);
        if (1.4210855e-14 <= (float)dVar5) {
          dVar5 = (double)_sqrt(dVar6);
          dVar7 = (double)(float)(dVar7 * (double)(1.0 / (float)dVar5));
          dVar4 = (double)(float)(dVar4 * (double)(1.0 / (float)dVar5));
        }
        else {
          dVar7 = 0.0;
          dVar4 = dVar7;
        }
      }
      dVar5 = (double)_sqrt((double)(local_74 * local_74 + local_7c * local_7c + local_78 * local_78
                                    ));
      dVar6 = (double)(local_80 * local_80 + local_88 * local_88 + local_84 * local_84);
      dVar5 = (double)((1.0 / (float)(dVar7 * 1.0 + (double)(float)(dVar4 * 0.0))) * (float)dVar5);
      dVar4 = (double)_fabs((double)(float)(dVar6 - 1.0));
      if (1.1920929e-07 <= (float)dVar4) {
        dVar4 = (double)_fabs(dVar6);
        if (1.1920929e-07 <= (float)dVar4) {
          dVar4 = (double)_sqrt(dVar6);
          fVar2 = 1.0 / (float)dVar4;
          local_88 = local_88 * fVar2;
          local_84 = local_84 * fVar2;
          local_80 = local_80 * fVar2;
        }
        else {
          local_88 = 0.0;
          local_84 = 0.0;
          local_80 = 0.0;
        }
      }
      *pfVar3 = *pfVar3 + (*(float *)(iVar1 + 0x6c) -
                          ((float)((double)local_88 * dVar5) + *(float *)(iVar1 + 8))) * 0.8;
      *(float *)(iVar1 + 0x30) =
           *(float *)(iVar1 + 0x30) +
           (*(float *)(iVar1 + 0x70) - ((float)((double)local_84 * dVar5) + *(float *)(iVar1 + 0xc))
           ) * 0.8;
      *(float *)(iVar1 + 0x34) =
           *(float *)(iVar1 + 0x34) +
           (*(float *)(iVar1 + 0x74) -
           ((float)((double)local_80 * dVar5) + *(float *)(iVar1 + 0x10))) * 0.8;
    }
    *(undefined1 *)(iVar1 + 0x50) = 0;
  }
  return pfVar3;
}


