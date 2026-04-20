// Original: initFromObject
// Cleaned: initFromObject
// Address: 0x085E59E0


/* dice::bf::ai::AITemplateControlInfo::initFromObject(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AITemplateControlInfo::initFromObject(AITemplateControlInfo *this,AIObject *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  IObject *pIVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  BaseMatrix4 *pBVar10;
  undefined4 extraout_ECX;
  float *pfVar11;
  list *plVar12;
  BaseMatrix4 *pBVar13;
  int *local_15c [20];
  float local_10c [5];
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc [4];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  
  if (this[0x100] == (AITemplateControlInfo)0x0) {
    pIVar6 = (IObject *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar7 = (int *)(**(code **)(*(int *)pIVar6 + 8))(pIVar6,ref2::world::IID_IPlayerControlObject);
    local_15c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
    plVar12 = (list *)local_15c;
    *local_15c[0] = (int)local_15c[0];
    local_15c[0][1] = (int)local_15c[0];
    iVar8 = (**(code **)(*piVar7 + 0x2c))(piVar7,extraout_ECX);
    ref2::world::findCameras(pIVar6,iVar8,plVar12);
    if ((int *)*local_15c[0] != local_15c[0]) {
      piVar5 = (int *)((int *)*local_15c[0])[2];
      piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_IObject,piVar7,piVar7);
      pfVar9 = (float *)(**(code **)(*(int *)pIVar6 + 0x40))(pIVar6);
      pfVar11 = local_10c;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar11 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar11 = pfVar11 + 1;
      }
      pfVar9 = local_10c;
      pfVar11 = local_cc;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar11 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar11 = pfVar11 + 1;
      }
      local_10c[2] = local_ac;
      local_f4 = local_a8;
      local_10c[0] = local_cc[0];
      local_e4 = local_a4;
      local_10c[4] = local_cc[1];
      local_10c[1] = local_bc;
      local_f8 = local_b8;
      local_ec = local_cc[2];
      local_e8 = local_b4;
      local_dc = -(local_cc[0] * local_9c + local_cc[1] * local_98 + local_cc[2] * local_94);
      local_d8 = -(local_bc * local_9c + local_b8 * local_98 + local_b4 * local_94);
      local_d4 = -(local_9c * local_ac + local_98 * local_a8 + local_94 * local_a4);
      local_e0 = 0;
      local_f0 = 0;
      local_10c[3] = 0.0;
      local_d0 = 0x3f800000;
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x40))(piVar7);
      *(float *)(this + 0xc0) =
           pfVar9[8] * local_10c[2] + pfVar9[4] * local_10c[1] + *pfVar9 * local_10c[0];
      *(float *)(this + 0xd0) = pfVar9[8] * local_f4 + pfVar9[4] * local_f8 + *pfVar9 * local_10c[4]
      ;
      *(float *)(this + 0xe0) = pfVar9[8] * local_e4 + pfVar9[4] * local_e8 + *pfVar9 * local_ec;
      *(float *)(this + 0xf0) =
           pfVar9[8] * local_d4 + pfVar9[4] * local_d8 + *pfVar9 * local_dc + pfVar9[0xc];
      *(float *)(this + 0xc4) =
           pfVar9[9] * local_10c[2] + pfVar9[5] * local_10c[1] + pfVar9[1] * local_10c[0];
      *(float *)(this + 0xd4) =
           pfVar9[9] * local_f4 + pfVar9[5] * local_f8 + pfVar9[1] * local_10c[4];
      *(float *)(this + 0xe4) = pfVar9[9] * local_e4 + pfVar9[5] * local_e8 + pfVar9[1] * local_ec;
      *(float *)(this + 0xf4) =
           pfVar9[9] * local_d4 + pfVar9[5] * local_d8 + pfVar9[1] * local_dc + pfVar9[0xd];
      *(float *)(this + 200) =
           pfVar9[10] * local_10c[2] + pfVar9[6] * local_10c[1] + pfVar9[2] * local_10c[0];
      *(float *)(this + 0xd8) =
           pfVar9[10] * local_f4 + pfVar9[6] * local_f8 + pfVar9[2] * local_10c[4];
      *(float *)(this + 0xe8) = pfVar9[10] * local_e4 + pfVar9[6] * local_e8 + pfVar9[2] * local_ec;
      fVar1 = pfVar9[2];
      fVar2 = pfVar9[6];
      fVar3 = pfVar9[10];
      fVar4 = pfVar9[0xe];
      *(undefined4 *)(this + 0xcc) = 0;
      *(undefined4 *)(this + 0xdc) = 0;
      *(undefined4 *)(this + 0xec) = 0;
      *(undefined4 *)(this + 0xfc) = 0x3f800000;
      *(float *)(this + 0xf8) = fVar3 * local_d4 + fVar2 * local_d8 + fVar1 * local_dc + fVar4;
      pfVar9 = (float *)(**(code **)(*(int *)pIVar6 + 0x40))(pIVar6);
      pfVar11 = local_cc;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar11 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar11 = pfVar11 + 1;
      }
      pfVar9 = local_cc;
      pfVar11 = local_10c;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar11 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar11 = pfVar11 + 1;
      }
      pBVar13 = (BaseMatrix4 *)local_cc;
      ref2::BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)local_cc,(BaseMatrix4 *)local_10c);
      pBVar10 = (BaseMatrix4 *)(**(code **)(*piVar7 + 0x40))(piVar7,pBVar13);
      ref2::BaseMatrix4<float>::mult((BaseMatrix4<float> *)(this + 0x80),pBVar10,pBVar13);
      this[0x100] = (AITemplateControlInfo)0x1;
    }
    std::
    _List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
    ::clear((_List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
             *)local_15c);
    std::__default_alloc_template<true,0>::deallocate(local_15c[0],0xc);
  }
  return;
}

