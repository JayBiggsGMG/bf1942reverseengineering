/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::handlePlayerInput
 * Entry: 00168efc
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::FreeCamera::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  FreeCamera *pFVar5;
  int iVar6;
  IObject *pIVar7;
  float *pfVar8;
  Mat4 *pMVar9;
  undefined8 *puVar10;
  int *piVar11;
  float *in_r5;
  bool bVar12;
  double extraout_f1;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float fStack_18c;
  float local_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  float local_140;
  float fStack_13c;
  float local_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  float local_f0;
  float fStack_ec;
  float local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  Mat4 aMStack_d0 [64];
  Mat4 aMStack_90 [144];
  
  pFVar5 = (FreeCamera *)FUN_007a44c4((double)param_3,param_1,param_2);
  if (*(int *)(pFVar5 + 0x50) == 0) {
    dVar14 = extraout_f1;
    if (((m_enableFreeCamera == '\0') && (pFVar5[0x1b8] != (FreeCamera)0x0)) &&
       (iVar6 = (**(code **)(*bf::game + 0x74))(), iVar6 != 4)) {
      iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
      if (iVar6 != 0) {
        bVar12 = false;
        if (((uint)in_r5[0x38] & 0x4000000) != 0) {
          bVar12 = 0.5 < in_r5[0x1a];
        }
        if (bVar12) {
          if (pFVar5[0x160] != (FreeCamera)0x0) {
            followNextPlayer(pFVar5,0);
            if (*(int *)(pFVar5 + 0x170) != -1) {
              *(float *)(pFVar5 + 0x15c) = 10.0;
            }
            pFVar5[0x160] = (FreeCamera)0x0;
          }
        }
        else {
          pFVar5[0x160] = (FreeCamera)0x1;
        }
      }
    }
    else if (m_enableFreeCamera != '\0') {
      fVar4 = in_r5[0x38];
      if (((uint)fVar4 & 0x20) == 0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = in_r5[5];
      }
      dVar15 = (double)fVar2;
      if (((uint)fVar4 & 0x10) == 0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = in_r5[4];
      }
      dVar16 = (double)fVar2;
      if (((uint)fVar4 & 1) == 0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = *in_r5;
      }
      dVar17 = (double)fVar2;
      if (((uint)fVar4 & 8) == 0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = in_r5[3];
      }
      dVar18 = (double)fVar4;
      dVar13 = (double)_fabs(dVar15);
      if ((float)dVar13 < 0.01) {
        dVar13 = (double)_fabs(dVar16);
        if ((float)dVar13 < 0.01) {
          dVar13 = (double)_fabs(dVar17);
          if ((float)dVar13 < 0.01) {
            dVar13 = (double)_fabs(dVar18);
            if ((float)dVar13 < 0.01) goto LAB_00169c90;
          }
        }
      }
      pIVar7 = (IObject *)getRootParent((ICompositeObject *)pFVar5);
      dVar13 = (double)FreeCameraTemplate::m_freeCameraBaseSpeed;
      bVar12 = false;
      if (((uint)in_r5[0x38] & 0x1000) != 0) {
        bVar12 = 0.5 < in_r5[0xc];
      }
      if (bVar12) {
        dVar13 = (double)(float)(dVar13 * (double)FreeCameraTemplate::m_freeCameraSlowSpeed);
      }
      bVar12 = false;
      if (((uint)in_r5[0x38] & 0x2000) != 0) {
        bVar12 = 0.5 < in_r5[0xd];
      }
      if (bVar12) {
        dVar13 = (double)(float)(dVar13 * (double)FreeCameraTemplate::m_freeCameraFastSpeed);
      }
      pfVar8 = (float *)(**(code **)(*(int *)pIVar7 + 0x30))(pIVar7);
      fVar4 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        pfVar8 = (float *)(**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar11 + 0x6c))();
      }
      fVar1 = (float)(dVar14 * (double)((float)(dVar17 * dVar13) * 20.0));
      fVar4 = fVar4 + *pfVar8 * fVar1;
      fVar2 = fVar2 + pfVar8[1] * fVar1;
      fVar3 = fVar3 + pfVar8[2] * fVar1;
      local_1a8 = fVar4;
      local_1a4 = fVar2;
      local_1a0 = fVar3;
      (**(code **)(*(int *)pIVar7 + 0x34))(pIVar7,&local_1a8);
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        iVar6 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        iVar6 = (**(code **)(*piVar11 + 0x6c))();
      }
      fVar1 = (float)(dVar14 * (double)((float)(dVar18 * dVar13) * 20.0));
      local_19c = fVar4 + *(float *)(iVar6 + 0x20) * fVar1;
      local_198 = fVar2 + *(float *)(iVar6 + 0x24) * fVar1;
      local_194 = fVar3 + *(float *)(iVar6 + 0x28) * fVar1;
      (**(code **)(*(int *)pIVar7 + 0x34))(pIVar7,&local_19c);
      pMVar9 = (Mat4 *)world::getTransformation(pIVar7);
      Mat4::Mat4(aMStack_d0,pMVar9);
      yaw<float>((double)((float)(dVar16 * dVar14) * 100.0),aMStack_d0);
      world::setTransformation(pIVar7,aMStack_d0);
      pMVar9 = (Mat4 *)world::getTransformation(pIVar7);
      Mat4::Mat4(aMStack_90,pMVar9);
      pitch<float>((double)((float)(dVar15 * dVar14) * 100.0),aMStack_90);
      world::setTransformation(pIVar7,aMStack_90);
      (**(code **)(*(int *)pIVar7 + 0x30))(pIVar7);
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        (**(code **)(*piVar11 + 0x6c))();
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        pfVar8 = (float *)(**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar11 + 0x6c))();
      }
      local_1c0 = *pfVar8;
      local_1b8 = pfVar8[2];
      local_1bc = 0.0;
      dVar15 = (double)(local_1b8 * local_1b8 + local_1c0 * local_1c0 + 0.0);
      dVar14 = (double)_fabs((double)(float)(dVar15 - 1.0));
      if (1.1920929e-07 <= (float)dVar14) {
        dVar14 = (double)_fabs(dVar15);
        if (1.1920929e-07 <= (float)dVar14) {
          dVar14 = (double)_sqrt(dVar15);
          fVar4 = 1.0 / (float)dVar14;
          local_1c0 = local_1c0 * fVar4;
          local_1bc = fVar4 * 0.0;
          local_1b8 = local_1b8 * fVar4;
        }
        else {
          local_1c0 = 0.0;
          local_1bc = 0.0;
          local_1b8 = 0.0;
        }
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        iVar6 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        iVar6 = (**(code **)(*piVar11 + 0x6c))();
      }
      local_180 = *(undefined8 *)(iVar6 + 0x10);
      local_178 = *(undefined8 *)(iVar6 + 0x18);
      local_170 = *(undefined8 *)(iVar6 + 0x20);
      local_168 = *(undefined8 *)(iVar6 + 0x28);
      local_160 = *(undefined8 *)(iVar6 + 0x30);
      local_158 = *(undefined8 *)(iVar6 + 0x38);
      _local_190 = CONCAT44(local_1c0,local_1bc);
      _local_188 = CONCAT44(local_1b8,(int)*(undefined8 *)(iVar6 + 8));
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        (**(code **)(*(int *)pIVar7 + 0x3c))(pIVar7,&local_190);
      }
      else {
        (**(code **)(*piVar11 + 0x70))(piVar11,&local_190);
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        pfVar8 = (float *)(**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar11 + 0x6c))();
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        iVar6 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        iVar6 = (**(code **)(*piVar11 + 0x6c))();
      }
      local_1bc = *(float *)(iVar6 + 0x28) * *pfVar8 - *(float *)(iVar6 + 0x20) * pfVar8[2];
      local_1c0 = *(float *)(iVar6 + 0x24) * pfVar8[2] - *(float *)(iVar6 + 0x28) * pfVar8[1];
      local_1b8 = *(float *)(iVar6 + 0x20) * pfVar8[1] - *(float *)(iVar6 + 0x24) * *pfVar8;
      dVar15 = (double)(local_1b8 * local_1b8 + local_1c0 * local_1c0 + local_1bc * local_1bc);
      dVar14 = (double)_fabs((double)(float)(dVar15 - 1.0));
      if (1.1920929e-07 <= (float)dVar14) {
        dVar14 = (double)_fabs(dVar15);
        if (1.1920929e-07 <= (float)dVar14) {
          dVar14 = (double)_sqrt(dVar15);
          fVar4 = 1.0 / (float)dVar14;
          local_1c0 = local_1c0 * fVar4;
          local_1bc = local_1bc * fVar4;
          local_1b8 = local_1b8 * fVar4;
        }
        else {
          local_1c0 = 0.0;
          local_1bc = 0.0;
          local_1b8 = 0.0;
        }
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        puVar10 = (undefined8 *)(**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        puVar10 = (undefined8 *)(**(code **)(*piVar11 + 0x6c))();
      }
      local_150 = *puVar10;
      local_148 = puVar10[1];
      local_130 = puVar10[4];
      local_128 = puVar10[5];
      local_120 = puVar10[6];
      local_118 = puVar10[7];
      _local_140 = CONCAT44(local_1c0,local_1bc);
      _local_138 = CONCAT44(local_1b8,(int)puVar10[3]);
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        (**(code **)(*(int *)pIVar7 + 0x3c))(pIVar7,&local_150);
      }
      else {
        (**(code **)(*piVar11 + 0x70))(piVar11,&local_150);
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        iVar6 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        iVar6 = (**(code **)(*piVar11 + 0x6c))();
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        pfVar8 = (float *)(**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar11 + 0x6c))();
      }
      local_1bc = pfVar8[2] * *(float *)(iVar6 + 0x10) - *pfVar8 * *(float *)(iVar6 + 0x18);
      local_1c0 = pfVar8[1] * *(float *)(iVar6 + 0x18) - pfVar8[2] * *(float *)(iVar6 + 0x14);
      local_1b8 = *pfVar8 * *(float *)(iVar6 + 0x14) - pfVar8[1] * *(float *)(iVar6 + 0x10);
      dVar15 = (double)(local_1b8 * local_1b8 + local_1c0 * local_1c0 + local_1bc * local_1bc);
      dVar14 = (double)_fabs((double)(float)(dVar15 - 1.0));
      if (1.1920929e-07 <= (float)dVar14) {
        dVar14 = (double)_fabs(dVar15);
        if (1.1920929e-07 <= (float)dVar14) {
          dVar14 = (double)_sqrt(dVar15);
          fVar4 = 1.0 / (float)dVar14;
          local_1c0 = local_1c0 * fVar4;
          local_1bc = local_1bc * fVar4;
          local_1b8 = local_1b8 * fVar4;
        }
        else {
          local_1c0 = 0.0;
          local_1bc = 0.0;
          local_1b8 = 0.0;
        }
      }
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        puVar10 = (undefined8 *)(**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      }
      else {
        puVar10 = (undefined8 *)(**(code **)(*piVar11 + 0x6c))();
      }
      local_110 = *puVar10;
      local_108 = puVar10[1];
      local_100 = puVar10[2];
      local_f8 = puVar10[3];
      local_e0 = puVar10[6];
      local_d8 = puVar10[7];
      _local_f0 = CONCAT44(local_1c0,local_1bc);
      _local_e8 = CONCAT44(local_1b8,(int)puVar10[5]);
      if (pIVar7 == (IObject *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar7 + 8))(pIVar7,&DAT_0000c378);
      }
      if ((piVar11 == (int *)0x0) || (piVar11[0x14] == 0)) {
        (**(code **)(*(int *)pIVar7 + 0x3c))(pIVar7,&local_110);
      }
      else {
        (**(code **)(*piVar11 + 0x70))(piVar11,&local_110);
      }
    }
  }
LAB_00169c90:
  FUN_007a4510();
  return;
}


