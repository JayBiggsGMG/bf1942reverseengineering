/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectBehind::evaluate
 * Entry: 006eb404
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectBehind::evaluate(dice::bf::ai::Bot*) */

uint __thiscall dice::bf::ai::BAPConObjectBehind::evaluate(BAPConObjectBehind *this,Bot *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  ulonglong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  ulonglong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar7 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0x42;
  *(char **)(&codeCheckpointsStr + iVar7) = "BAPConObjectBehind.cpp";
  uVar1 = *(uint *)(this + 8);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar2 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)*puVar2;
  }
  if (uVar10 != 0) {
    uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar6 = (undefined4 *)
                 (*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)*puVar6;
    }
    local_90 = 0.0;
    local_8c = 0.0;
    piVar3 = (int *)uVar10;
    if (uVar10 == 0xffffffffffffffdc) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)piVar3[0xb];
    }
    if ((this[0x10] == (BAPConObjectBehind)0x0) || (piVar5 == (int *)0x0)) {
      puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(uVar10);
      local_64 = puVar6[2];
      local_68 = puVar6[1];
      local_6c = *puVar6;
      ref2::vec3ToVec2XZ((Vec3 *)&local_6c,(Vec2 *)&local_90);
    }
    else {
      (**(code **)(*piVar5 + 0x28))(piVar5,&local_78);
      local_60 = local_78;
      local_5c = local_74;
      local_58 = local_70;
      ref2::vec3ToVec2XZ((Vec3 *)&local_60,(Vec2 *)&local_90);
    }
    local_88 = 0.0;
    local_84 = 0.0;
    puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x1c))(piVar9);
    local_4c = puVar6[2];
    local_50 = puVar6[1];
    local_54 = *puVar6;
    ref2::vec3ToVec2XZ((Vec3 *)&local_54,(Vec2 *)&local_88);
    local_80 = 0.0;
    local_7c = 0.0;
    iVar7 = (**(code **)(*piVar3 + 0x28))(uVar10);
    local_48 = *(undefined4 *)(iVar7 + 0x20);
    local_44 = *(undefined4 *)(iVar7 + 0x24);
    local_40 = *(undefined4 *)(iVar7 + 0x28);
    pfVar8 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_48,(Vec2 *)&local_80);
    dVar13 = (double)(*pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1]);
    dVar11 = (double)_fabs((double)(float)(dVar13 - 1.0));
    if (1.1920929e-07 <= (float)dVar11) {
      dVar11 = (double)_fabs(dVar13);
      if (1.4210855e-14 <= (float)dVar11) {
        dVar11 = (double)_sqrt(dVar13);
        *pfVar8 = *pfVar8 * (1.0 / (float)dVar11);
        pfVar8[1] = pfVar8[1] * (1.0 / (float)dVar11);
      }
      else {
        *pfVar8 = 0.0;
        pfVar8[1] = 0.0;
      }
    }
    dVar11 = (double)(local_84 - local_8c);
    dVar12 = (double)(local_88 - local_90);
    dVar14 = (double)(float)(dVar12 * dVar12 + (double)(float)(dVar11 * dVar11));
    dVar13 = (double)_fabs((double)(float)(dVar14 - 1.0));
    if (1.1920929e-07 <= (float)dVar13) {
      dVar13 = (double)_fabs(dVar14);
      if (1.4210855e-14 <= (float)dVar13) {
        dVar13 = (double)_sqrt(dVar14);
        dVar12 = (double)(float)(dVar12 * (double)(1.0 / (float)dVar13));
        dVar11 = (double)(float)(dVar11 * (double)(1.0 / (float)dVar13));
      }
      else {
        dVar12 = 0.0;
        dVar11 = dVar12;
      }
    }
    return ((uint)(byte)(((float)((double)local_80 * dVar12 +
                                 (double)(float)((double)local_7c * dVar11)) <=
                         *(float *)(this + 0xc)) << 1) << 0x1c) >> 0x1d;
  }
  return 1;
}


