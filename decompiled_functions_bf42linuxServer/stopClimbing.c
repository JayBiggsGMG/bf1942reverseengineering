// Original: stopClimbing
// Cleaned: stopClimbing
// Address: 0x08288D10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::stopClimbing() */

void __thiscall dice::ref2::world::BFSoldier::stopClimbing(BFSoldier *this)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  BaseMatrix4<float> *pBVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 local_ec [4];
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac [4];
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  piVar1 = *(int **)(this + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,4);
  }
  if (*(int *)(this + 0x50) == 0) {
    if ((*(int *)(this + 0x3c8) != 0) &&
       (piVar1 = *(int **)(*(int *)(this + 0x3c8) + 0x5c), piVar1 != (int *)0x0)) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
      pfVar3 = (float *)(**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
      pfVar7 = local_5c;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar7 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar7 = pfVar7 + 1;
      }
      iVar5 = (**(code **)(*(int *)this + 0x40))(this);
      local_6c = *(float *)(iVar5 + 0x30);
      local_68 = *(float *)(iVar5 + 0x34);
      local_64 = *(float *)(iVar5 + 0x38);
      pBVar6 = (BaseMatrix4<float> *)local_5c;
      pfVar3 = local_ac;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar3 = *(float *)pBVar6;
        pBVar6 = pBVar6 + 4;
        pfVar3 = pfVar3 + 1;
      }
      BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)local_5c,(BaseMatrix4 *)local_ac);
      local_ac[0] = 0.0;
      local_ac[1] = 0.0;
      local_ac[2] = 0.0;
      iVar5 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
      local_6c = local_6c - *(float *)(iVar5 + 0x30);
      local_68 = local_68 - *(float *)(iVar5 + 0x34);
      local_64 = local_64 - *(float *)(iVar5 + 0x38);
      local_ac[0] = local_5c[0] * local_6c + local_4c * local_68 + local_3c * local_64;
      local_ac[1] = local_5c[1] * local_6c + local_48 * local_68 + local_38 * local_64;
      local_ac[2] = local_6c * local_5c[2] + local_68 * local_44 + local_64 * local_34;
      if (*(float *)(iVar2 + 0x10) - _DAT_08686c54 < local_ac[1]) {
        puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x40))(this);
        puVar8 = local_ec;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        local_b8 = _DAT_08674bc4 + local_b8;
        local_8c = local_bc;
        local_84 = local_b4;
        local_88 = local_b8;
        getLadderClosestPosition
                  ((world *)&local_9c,(Vec3 *)&local_8c,(float *)(this + 0x3cc),
                   *(IObject **)(this + 0x3c8));
        local_bc = local_9c;
        local_b8 = local_98;
        local_b4 = local_94;
        iVar2 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
        local_cc = *(undefined4 *)(iVar2 + 0x20);
        local_c8 = *(undefined4 *)(iVar2 + 0x24);
        local_c4 = *(undefined4 *)(iVar2 + 0x28);
        iVar2 = (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
        local_dc = *(undefined4 *)(iVar2 + 0x10);
        local_d8 = *(undefined4 *)(iVar2 + 0x14);
        local_d4 = *(undefined4 *)(iVar2 + 0x18);
        puVar4 = (undefined4 *)
                 (**(code **)(**(int **)(this + 0x3c8) + 0x40))(*(int **)(this + 0x3c8));
        local_ec[0] = *puVar4;
        local_ec[1] = puVar4[1];
        local_ec[2] = puVar4[2];
        iVar2 = (**(code **)(*(int *)this + 0x40))(this);
        local_bc = *(float *)(iVar2 + 0x20) + local_bc;
        local_b8 = *(float *)(iVar2 + 0x24) + local_b8;
        local_b4 = *(float *)(iVar2 + 0x28) + local_b4;
        (**(code **)(*(int *)this + 0x44))(this,local_ec);
      }
    }
    iVar2 = getRootParent((ICompositeObject *)this);
    piVar1 = *(int **)(iVar2 + 0x60);
    if (piVar1 != (int *)0x0) {
      local_7c = 0;
      local_78 = 0xc2c80000;
      local_74 = 0;
      if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
        DAT_08770e94 = 0.0;
        DAT_08770e98 = 0.0;
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
      }
      local_8c = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
      local_88 = DAT_08770e94;
      local_84 = DAT_08770e98;
      (**(code **)(*piVar1 + 0x6c))(piVar1,&local_8c,&local_7c,DAT_08770e98);
    }
    *(undefined4 *)(this + 0x55c) = 0x3f800000;
  }
  else {
    *(undefined4 *)(this + 0x55c) = 0;
  }
  setDefaultAnimationStates(this);
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined4 *)(this + 0x3c4) = 0;
  *(undefined4 *)(this + 0x3cc) = 0xc5933800;
  return;
}

