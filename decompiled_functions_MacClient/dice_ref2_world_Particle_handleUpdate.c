/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Particle::handleUpdate
 * Entry: 000bda28
 * Naming: semantic
 */


/* dice::ref2::world::Particle::handleUpdate(float, unsigned int) */

void dice::ref2::world::Particle::handleUpdate(float param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  double extraout_f1;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_60;
  float local_5c;
  float local_58;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  
  piVar3 = (int *)FUN_007a44cc((double)param_1,param_2);
  piVar5 = (int *)piVar3[0x18];
  local_48 = 0x43300000;
  fVar2 = ((float)piVar3[0x3d] / (float)piVar3[0x3e]) * 100.0;
  dVar10 = (double)fVar2;
  iVar6 = piVar3[0x13];
  uVar1 = (uint)fVar2;
  local_50 = (longlong)(int)uVar1;
  uStack_44 = uVar1 ^ 0x80000000;
  dVar9 = (double)(float)(dVar10 - (double)(float)((double)CONCAT44(0x43300000,uStack_44) -
                                                  4503601774854144.0));
  dVar8 = extraout_f1;
  if (piVar5 != (int *)0x0) {
    iVar4 = iVar6 + uVar1 * 4;
    dVar7 = (double)(float)(1.0 - dVar9);
    (**(code **)(*piVar5 + 0xb4))
              ((double)((float)piVar3[0x40] *
                       (float)(dVar7 * (double)*(float *)(iVar4 + 0x400) +
                              (double)(float)(dVar9 * (double)*(float *)(iVar4 + 0x404)))),piVar5);
    iVar4 = iVar6 + uVar1 * 4;
    (**(code **)(*piVar5 + 0x94))
              ((double)((float)piVar3[0x41] *
                       (float)(dVar7 * (double)*(float *)(iVar4 + 0x5a8) +
                              (double)(float)(dVar9 * (double)*(float *)(iVar4 + 0x5ac)))),piVar5);
  }
  if ((piVar3[1] & 0x4000000U) != 0) goto LAB_000bdcf8;
  if ((*(float *)(iVar6 + 0x50) == 0.0) && (*(float *)(iVar6 + 0x54) == 0.0)) {
    if (*(float *)(iVar6 + 0x58) != 0.0) goto LAB_000bdb4c;
  }
  else {
LAB_000bdb4c:
    iVar4 = iVar6 + uVar1 * 4;
    dVar9 = (double)((float)piVar3[0x3f] *
                    ((float)(1.0 - dVar9) * *(float *)(iVar4 + 600) +
                    (float)(dVar9 * (double)*(float *)(iVar4 + 0x25c))));
    if (piVar3[0x3c] == 0) {
      piVar5 = (int *)piVar3[0x17];
      if (piVar5 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar5 + 8))(piVar5,0xebc881fa);
        piVar3[0x3c] = iVar4;
      }
    }
    if (piVar3[0x3c] != 0) {
      local_60 = 1.0;
      local_5c = 1.0;
      local_58 = 1.0;
      if (0.0 < (double)*(float *)(iVar6 + 0x50)) {
        local_60 = (float)(dVar9 * (double)*(float *)(iVar6 + 0x50));
      }
      if (0.0 < (double)*(float *)(iVar6 + 0x54)) {
        local_5c = (float)(dVar9 * (double)*(float *)(iVar6 + 0x54));
      }
      if (0.0 < (double)*(float *)(iVar6 + 0x58)) {
        local_58 = (float)(dVar9 * (double)*(float *)(iVar6 + 0x58));
      }
      (**(code **)(*(int *)piVar3[0x3c] + 0xc))((int *)piVar3[0x3c],&local_60);
    }
  }
  if ((*(uint *)(iVar6 + 0x244) & 1) != 0) {
    uStack_44 = uVar1 ^ 0x80000000;
    local_48 = 0x43300000;
    iVar6 = iVar6 + uVar1 * 4;
    fVar2 = (float)(dVar10 - (double)(float)((double)CONCAT44(0x43300000,uStack_44) -
                                            4503601774854144.0));
    uVar1 = (uint)(((1.0 - fVar2) * *(float *)(iVar6 + 0xb0) + fVar2 * *(float *)(iVar6 + 0xb4)) *
                  255.0);
    local_50 = (longlong)(int)uVar1;
    if ((uVar1 & 0xff) != 0xff) {
      piVar5 = (int *)piVar3[0x17];
      if ((piVar5 != (int *)0x0) &&
         (piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,0x282b76ff), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x34))(piVar5,uVar1 & 0xff);
      }
    }
  }
LAB_000bdcf8:
  fVar2 = (float)piVar3[0x3d];
  piVar3[0x3d] = (int)(float)((double)fVar2 + dVar8);
  if (((float)piVar3[0x3e] <= (float)((double)fVar2 + dVar8)) &&
     (iVar6 = (**(code **)(*rend::renderer + 0x150))(), piVar3[0x42] != iVar6)) {
    (**(code **)(*piVar3 + 0x10))(piVar3);
  }
  FUN_007a4518();
  return;
}


