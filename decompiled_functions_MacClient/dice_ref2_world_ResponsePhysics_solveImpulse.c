/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::solveImpulse
 * Entry: 0003b014
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::solveImpulse(dice::ref2::world::IPhysicsNode*) */

void __thiscall
dice::ref2::world::ResponsePhysics::solveImpulse(ResponsePhysics *this,IPhysicsNode *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  IObject *pIVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  ICompositeObject *pIVar11;
  Mat4 *pMVar12;
  double dVar13;
  float local_134;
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
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  Mat4 aMStack_b0 [64];
  Mat4 aMStack_70 [112];
  
  iVar7 = (**(code **)(*(int *)this + 0x10))();
  iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
  if (iVar7 == 0x9481) {
    fVar1 = *(float *)(this + 0x6c);
    fVar2 = *(float *)(this + 0x68);
    fVar3 = *(float *)(this + 0x70);
    fVar6 = 0.0;
    fVar5 = (*(float *)(this + 0x1c) * fVar3 +
            *(float *)(this + 0x14) * fVar2 + *(float *)(this + 0x18) * fVar1) -
            (*(float *)(this + 0x28) * fVar3 +
            *(float *)(this + 0x20) * fVar2 + *(float *)(this + 0x24) * fVar1);
    if ((0.0 <= fVar5) && (fVar6 = fVar5, 1.0 < fVar5)) {
      fVar6 = 1.0;
    }
    if (((fVar2 * fVar6 != 0.0) || (fVar1 * fVar6 != 0.0)) || (fVar3 * fVar6 != 0.0)) {
      pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
      local_134 = fVar2 * fVar6 + *pfVar8;
      local_130 = fVar1 * fVar6 + pfVar8[1];
      local_12c = fVar3 * fVar6 + pfVar8[2];
      (**(code **)(*(int *)param_1 + 0x30))(param_1,&local_134);
    }
  }
  else {
    piVar9 = (int *)(**(code **)(*(int *)this + 0x10))(this);
    if (piVar9 == (int *)0x0) {
      pIVar11 = (ICompositeObject *)0x0;
    }
    else {
      pIVar11 = (ICompositeObject *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c378);
    }
    if (pIVar11 != (ICompositeObject *)0x0) {
      piVar9 = (int *)getRootParent(pIVar11);
    }
    piVar10 = (int *)(**(code **)(*(int *)this + 0x10))(this);
    if (piVar10 == piVar9) {
      fVar1 = *(float *)(this + 0x14);
      fVar2 = *(float *)(this + 0x18);
      fVar3 = *(float *)(this + 0x1c);
      if (((fVar1 != 0.0) || (fVar2 != 0.0)) || (fVar3 != 0.0)) {
        pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
        local_ec = fVar1 + *pfVar8;
        local_e8 = fVar2 + pfVar8[1];
        local_e4 = fVar3 + pfVar8[2];
        (**(code **)(*(int *)param_1 + 0x30))(param_1,&local_ec);
        iVar7 = (**(code **)(**(int **)(*(int *)(this + 0x10) + 0x4c) + 0xc))();
        if (iVar7 == 0x9493) {
          if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_009751d4 = 0.0;
            DAT_009751d8 = 0.0;
            __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
          }
          fVar1 = DAT_009751d4;
          *(float *)(this + 0x8c) =
               BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          fVar2 = DAT_009751d8;
          *(float *)(this + 0x90) = fVar1;
          *(float *)(this + 0x94) = fVar2;
        }
        else if (iVar7 == 0x9495) {
          piVar9 = *(int **)(this + 0x10);
          if (piVar9 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c378);
          }
          if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
            iVar7 = (**(code **)(*piVar9 + 0x38))(piVar9);
          }
          else {
            iVar7 = (**(code **)(*piVar10 + 0x6c))();
          }
          dVar13 = (double)(*(float *)(iVar7 + 0x28) * *(float *)(this + 0x70) +
                           *(float *)(iVar7 + 0x20) * *(float *)(this + 0x68) +
                           *(float *)(iVar7 + 0x24) * *(float *)(this + 0x6c));
          if (1.0 < dVar13) {
            dVar13 = 1.0;
          }
          if (dVar13 < -1.0) {
            dVar13 = -1.0;
          }
          pIVar4 = *(IObject **)(this + 0x10);
          pMVar12 = (Mat4 *)getTransformation(pIVar4);
          Mat4::Mat4(aMStack_b0,pMVar12);
          pitch<float>((double)(float)(dVar13 * 10.0),aMStack_b0);
          world::setTransformation(pIVar4,aMStack_b0);
          piVar9 = *(int **)(this + 0x10);
          if (piVar9 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c378);
          }
          if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
            pfVar8 = (float *)(**(code **)(*piVar9 + 0x38))(piVar9);
          }
          else {
            pfVar8 = (float *)(**(code **)(*piVar10 + 0x6c))();
          }
          dVar13 = (double)(pfVar8[2] * *(float *)(this + 0x70) +
                           *pfVar8 * *(float *)(this + 0x68) + pfVar8[1] * *(float *)(this + 0x6c));
          if (1.0 < dVar13) {
            dVar13 = 1.0;
          }
          if (dVar13 < -1.0) {
            dVar13 = -1.0;
          }
          pIVar4 = *(IObject **)(this + 0x10);
          pMVar12 = (Mat4 *)getTransformation(pIVar4);
          Mat4::Mat4(aMStack_70,pMVar12);
          roll<float>((double)(float)(-dVar13 * 10.0),aMStack_70);
          world::setTransformation(pIVar4,aMStack_70);
          if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_009751d4 = 0.0;
            DAT_009751d8 = 0.0;
            __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
          }
          fVar1 = DAT_009751d4;
          *(float *)(this + 0x8c) =
               BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          fVar2 = DAT_009751d8;
          *(float *)(this + 0x90) = fVar1;
          *(float *)(this + 0x94) = fVar2;
        }
        fVar1 = *(float *)(this + 0xac) + 1.0;
        local_c0 = *(float *)(this + 0x34) * _g_simulationFps * fVar1 * 0.5;
        local_c4 = *(float *)(this + 0x30) * _g_simulationFps * fVar1 * 0.5;
        local_c8 = *(float *)(this + 0x2c) * _g_simulationFps * fVar1 * 0.5;
        local_bc = local_c8;
        local_b8 = local_c4;
        local_b4 = local_c0;
        pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
        local_e0 = *pfVar8 + *(float *)(this + 0x8c);
        local_dc = pfVar8[1] + *(float *)(this + 0x90);
        local_d8 = pfVar8[2] + *(float *)(this + 0x94);
        local_d4 = local_e0;
        local_d0 = local_dc;
        local_cc = local_d8;
        (**(code **)(*(int *)param_1 + 0x68))(param_1,&local_e0,&local_c8);
      }
    }
    else {
      fVar1 = *(float *)(this + 0x14);
      fVar2 = *(float *)(this + 0x18);
      fVar3 = *(float *)(this + 0x1c);
      if (((fVar1 != 0.0) || (fVar2 != 0.0)) || (fVar3 != 0.0)) {
        piVar9 = (int *)(**(code **)(*(int *)this + 0x10))(this);
        if (piVar9 == (int *)0x0) {
          pIVar11 = (ICompositeObject *)0x0;
        }
        else {
          pIVar11 = (ICompositeObject *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c378);
        }
        if (pIVar11 != (ICompositeObject *)0x0) {
          piVar9 = (int *)getRootParent(pIVar11);
        }
        piVar9 = (int *)piVar9[0x18];
        pfVar8 = (float *)(**(code **)(*piVar9 + 0x2c))(piVar9);
        local_128 = fVar1 + *pfVar8;
        local_124 = fVar2 + pfVar8[1];
        local_120 = fVar3 + pfVar8[2];
        (**(code **)(*piVar9 + 0x30))(piVar9,&local_128);
        fVar1 = *(float *)(this + 0xac) + 1.0;
        local_fc = *(float *)(this + 0x34) * _g_simulationFps * fVar1 * 0.5;
        local_100 = *(float *)(this + 0x30) * _g_simulationFps * fVar1 * 0.5;
        local_104 = *(float *)(this + 0x2c) * _g_simulationFps * fVar1 * 0.5;
        local_f8 = local_104;
        local_f4 = local_100;
        local_f0 = local_fc;
        pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
        local_11c = *pfVar8 + *(float *)(this + 0x8c);
        local_118 = pfVar8[1] + *(float *)(this + 0x90);
        local_114 = pfVar8[2] + *(float *)(this + 0x94);
        local_110 = local_11c;
        local_10c = local_118;
        local_108 = local_114;
        (**(code **)(*piVar9 + 0x68))(piVar9,&local_11c,&local_104);
      }
    }
  }
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  return;
}


