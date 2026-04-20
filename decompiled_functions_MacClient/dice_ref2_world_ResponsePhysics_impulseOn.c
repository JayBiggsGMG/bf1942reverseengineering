/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::impulseOn
 * Entry: 0003a8c4
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::impulseOn(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, float, int, int) */

void dice::ref2::world::ResponsePhysics::impulseOn
               (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,float param_4,int param_5,int param_6)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar12;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 in_r8;
  undefined8 in_r9;
  double dVar13;
  double dVar14;
  float local_70;
  float local_6c;
  float local_68;
  
  fVar2 = *(float *)(param_5 + 4);
  fVar3 = *(float *)param_5;
  fVar4 = *(float *)(param_5 + 8);
  local_68 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (local_68 == 0.0) {
    local_70 = 0.0;
    local_6c = 0.0;
    local_68 = 0.0;
  }
  else {
    local_68 = (-*(float *)(param_3 + 8) * fVar4 +
               -*(float *)param_3 * fVar3 + -*(float *)(param_3 + 4) * fVar2) / local_68;
    local_70 = fVar3 * local_68;
    local_6c = fVar2 * local_68;
    local_68 = fVar4 * local_68;
  }
  fVar6 = -param_4;
  fVar5 = *(float *)(param_1 + 0x14);
  fVar3 = fVar3 * fVar6;
  fVar2 = fVar2 * fVar6;
  fVar4 = fVar4 * fVar6;
  fVar6 = fVar3;
  if (fVar5 != 0.0) {
    fVar6 = fVar5;
    if (fVar5 <= 0.0) {
      if (0.0 <= fVar3) {
        fVar6 = fVar5 + fVar3;
      }
      else if (fVar3 < fVar5) {
        fVar6 = fVar3;
      }
    }
    else if (fVar3 <= 0.0) {
      fVar6 = fVar5 + fVar3;
    }
    else if (fVar5 < fVar3) {
      fVar6 = fVar3;
    }
  }
  fVar3 = *(float *)(param_1 + 0x18);
  fVar5 = fVar2;
  if (fVar3 != 0.0) {
    fVar5 = fVar3;
    if (fVar3 <= 0.0) {
      if (0.0 <= fVar2) {
        fVar5 = fVar3 + fVar2;
      }
      else if (fVar2 < fVar3) {
        fVar5 = fVar2;
      }
    }
    else if (fVar2 <= 0.0) {
      fVar5 = fVar3 + fVar2;
    }
    else if (fVar3 < fVar2) {
      fVar5 = fVar2;
    }
  }
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = fVar4;
  if (fVar2 != 0.0) {
    fVar3 = fVar2;
    if (fVar2 <= 0.0) {
      if (0.0 <= fVar4) {
        fVar3 = fVar2 + fVar4;
      }
      else if (fVar4 < fVar2) {
        fVar3 = fVar4;
      }
    }
    else if (fVar4 <= 0.0) {
      fVar3 = fVar2 + fVar4;
    }
    else if (fVar2 < fVar4) {
      fVar3 = fVar4;
    }
  }
  *(float *)(param_1 + 0x14) = fVar6;
  *(float *)(param_1 + 0x18) = fVar5;
  *(float *)(param_1 + 0x1c) = fVar3;
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = local_70;
  if (fVar2 != 0.0) {
    fVar3 = fVar2;
    if (fVar2 <= 0.0) {
      if (0.0 <= local_70) {
        fVar3 = fVar2 + local_70;
      }
      else if (local_70 < fVar2) {
        fVar3 = local_70;
      }
    }
    else if (local_70 <= 0.0) {
      fVar3 = fVar2 + local_70;
    }
    else if (fVar2 < local_70) {
      fVar3 = local_70;
    }
  }
  fVar2 = *(float *)(param_1 + 0x30);
  fVar4 = local_6c;
  if (fVar2 != 0.0) {
    fVar4 = fVar2;
    if (fVar2 <= 0.0) {
      if (0.0 <= local_6c) {
        fVar4 = fVar2 + local_6c;
      }
      else if (local_6c < fVar2) {
        fVar4 = local_6c;
      }
    }
    else if (local_6c <= 0.0) {
      fVar4 = fVar2 + local_6c;
    }
    else if (fVar2 < local_6c) {
      fVar4 = local_6c;
    }
  }
  fVar2 = *(float *)(param_1 + 0x34);
  fVar5 = local_68;
  if (fVar2 != 0.0) {
    fVar5 = fVar2;
    if (fVar2 <= 0.0) {
      if (0.0 <= local_68) {
        fVar5 = fVar2 + local_68;
      }
      else if (local_68 < fVar2) {
        fVar5 = local_68;
      }
    }
    else if (local_68 <= 0.0) {
      fVar5 = fVar2 + local_68;
    }
    else if (fVar2 < local_68) {
      fVar5 = local_68;
    }
  }
  *(float *)(param_1 + 0x2c) = fVar3;
  fVar2 = *(float *)param_5;
  *(float *)(param_1 + 0x30) = fVar4;
  fVar6 = *(float *)(param_5 + 4);
  *(float *)(param_1 + 0x34) = fVar5;
  fVar5 = *(float *)(param_5 + 8);
  uVar9 = *(uint *)(param_1 + 0xa4) ^ 0x80000000;
  uVar8 = *(uint *)(param_1 + 0xa4) + 1 ^ 0x80000000;
  *(float *)(param_1 + 0x68) =
       (*(float *)(param_1 + 0x68) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar2) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  *(float *)(param_1 + 0x6c) =
       (*(float *)(param_1 + 0x6c) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar6) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  *(float *)(param_1 + 0x70) =
       (*(float *)(param_1 + 0x70) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar5) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  uVar9 = *(uint *)(param_1 + 0xa4) ^ 0x80000000;
  uVar8 = *(uint *)(param_1 + 0xa4) + 1 ^ 0x80000000;
  *(float *)(param_1 + 0x8c) =
       (*(float *)(param_1 + 0x8c) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar2) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  fVar2 = *(float *)param_3;
  *(float *)(param_1 + 0x90) =
       (*(float *)(param_1 + 0x90) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar3) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  fVar3 = *(float *)(param_3 + 4);
  *(float *)(param_1 + 0x94) =
       (*(float *)(param_1 + 0x94) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar4) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  fVar4 = *(float *)(param_3 + 8);
  uVar9 = *(uint *)(param_1 + 0xa4) ^ 0x80000000;
  uVar8 = *(uint *)(param_1 + 0xa4) + 1 ^ 0x80000000;
  *(float *)(param_1 + 0x74) =
       (*(float *)(param_1 + 0x74) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar2) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  *(float *)(param_1 + 0x78) =
       (*(float *)(param_1 + 0x78) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar3) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  *(float *)(param_1 + 0x7c) =
       (*(float *)(param_1 + 0x7c) *
        (float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) + fVar4) /
       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0);
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
  bVar1 = param_1[0xb4];
  bVar12 = (**(code **)(*(int *)param_1 + 0x6c))(param_1);
  param_1[0xb4] = bVar12 | bVar1 & 0x80;
  dVar13 = (double)(**(code **)(*materialManager + 0x58))(materialManager,in_r9);
  dVar14 = (double)(**(code **)(*materialManager + 0x58))(materialManager,in_r8);
  *(float *)(param_1 + 0xa8) = (float)(dVar14 + dVar13) * 0.5;
  dVar13 = (double)(**(code **)(*materialManager + 0x5c))(materialManager,in_r9);
  dVar14 = (double)(**(code **)(*materialManager + 0x5c))(materialManager,in_r8);
  *(float *)(param_1 + 0xac) = (float)(dVar14 + dVar13) * 0.5;
  dVar13 = (double)(**(code **)(*materialManager + 0x60))(materialManager,in_r9);
  dVar14 = (double)(**(code **)(*materialManager + 0x60))(materialManager,in_r8);
  *(float *)(param_1 + 0xb0) = (float)(dVar14 + dVar13) * 0.5;
  piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x80))(param_1);
  if ((piVar10 != (int *)0x0) && (piVar10 != (int *)param_1)) {
    puVar11 = (undefined4 *)(**(code **)(*piVar10 + 0x7c))();
    uVar7 = puVar11[1];
    *(undefined4 *)(param_1 + 0x20) = *puVar11;
    *(undefined4 *)(param_1 + 0x24) = uVar7;
    *(undefined4 *)(param_1 + 0x28) = puVar11[2];
  }
  return;
}


