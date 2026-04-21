// Original: pickRandomSensePosition
// Cleaned: pickRandomSensePosition
// Address: 0x085EB0F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BFEnvironment::pickRandomSensePosition(dice::ref2::Pos3&, dice::ref2::Vec3&,
   dice::ref2::Pos3, dice::bf::ai::IAIObject*) */

void dice::bf::ai::BFEnvironment::pickRandomSensePosition(int param_1,float *param_2,float *param_3)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar9;
  IObjectPredicate *pIVar10;
  IObjectPredicate *pIVar11;
  IObject *pIVar12;
  float *pfVar13;
  world *pwVar14;
  int *piVar15;
  int iVar16;
  float *pfVar17;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar18;
  int iVar19;
  float *extraout_ECX;
  uint uVar20;
  int *in_stack_0000001c;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar21;
  undefined4 uVar22;
  IObjectPredicate *pIVar23;
  IObjectPredicate *pIVar24;
  world *pwVar25;
  float local_104;
  float local_100;
  world *local_f4;
  int local_e4;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc [4];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined **local_3c;
  float local_38;
  float local_34;
  undefined1 local_20 [16];
  
  bVar8 = true;
  pvVar9 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
           (**(code **)(*in_stack_0000001c + 0x10))(in_stack_0000001c);
  pvVar18 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
            (param_1 + 0x38);
  local_d0 = 0;
  if (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2 == 0) {
    pIVar10 = (IObjectPredicate *)
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              _M_fill_insert(pvVar18,*(undefined4 *)(param_1 + 0x3c),0,&local_d0);
  }
  else {
    pIVar10 = (IObjectPredicate *)
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              erase(local_20,pvVar18,*(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  local_3c = &PTR_predicate_0870f020;
  pvVar21 = pvVar9;
  pIVar23 = pIVar10;
  local_d4 = pvVar9;
  pIVar11 = (IObjectPredicate *)(*(code *)PTR_predicate_0870f020)(&local_3c,pvVar9,pIVar10,pIVar10);
  if ((char)pIVar11 != '\0') {
    puVar6 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar6 == *(undefined4 **)(param_1 + 0x40)) {
      pIVar10 = (IObjectPredicate *)&local_d4;
      pvVar21 = *(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> **
                 )(param_1 + 0x3c);
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_insert_aux(pvVar18,pvVar21,pIVar10,pIVar11);
      pIVar23 = pIVar11;
    }
    else {
      iVar19 = 0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_d4;
        iVar19 = *(int *)(param_1 + 0x3c);
      }
      *(int *)(param_1 + 0x3c) = iVar19 + 4;
    }
  }
  pIVar12 = (IObject *)(anonymous_namespace)::getHighestLodChild_private((IObject *)local_d4);
  pIVar11 = (IObjectPredicate *)pIVar12;
  for (; pIVar24 = pIVar11, pIVar12 != (IObject *)0x0; pIVar12 = *(IObject **)(pIVar12 + 0x54)) {
    pIVar10 = (IObjectPredicate *)&local_3c;
    pvVar21 = pvVar18;
    pIVar11 = (IObjectPredicate *)
              (anonymous_namespace)::getAllChilds(pIVar12,(vector *)pvVar18,pIVar10);
    pIVar23 = pIVar24;
  }
  if (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x3c)) {
    bVar8 = false;
  }
  else {
    pfVar13 = (float *)(**(code **)(*(int *)pvVar9 + 0x40))(pvVar9,pvVar21,pIVar10,pIVar23);
    pfVar17 = local_7c;
    for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
      *pfVar17 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar17 = pfVar17 + 1;
    }
    pfVar13 = local_7c;
    pfVar17 = local_bc;
    for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
      *pfVar17 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar17 = pfVar17 + 1;
    }
    local_7c[2] = local_9c;
    local_7c[0] = local_bc[0];
    local_64 = local_98;
    local_6c = local_bc[1];
    local_54 = local_94;
    local_7c[1] = local_ac;
    local_68 = local_a8;
    local_5c = local_bc[2];
    local_58 = local_a4;
    local_4c = -(local_bc[0] * local_8c + local_bc[1] * local_88 + local_bc[2] * local_84);
    local_7c[3] = 0.0;
    local_48 = -(local_ac * local_8c + local_a8 * local_88 + local_a4 * local_84);
    local_44 = -(local_8c * local_9c + local_88 * local_98 + local_84 * local_94);
    local_40 = 0x3f800000;
    pwVar14 = (world *)(*(int *)(param_1 + 0x3c) - (int)*(undefined4 **)(param_1 + 0x38) >> 2);
    if (pwVar14 < (world *)0x2) {
      local_f4 = (world *)**(undefined4 **)(param_1 + 0x38);
    }
    else {
      uVar20 = (ref2::Rand & 0xffff) * 0x5e30;
      uVar1 = ((int)uVar20 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar20 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar20 = uVar1 + 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = uVar1;
      }
      uVar7 = (uVar20 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar7 >> 0x10) + ((int)uVar20 >> 0x10) * 0x661f;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      ref2::Rand = uVar1 + 0x80000001;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = uVar1;
      }
      local_e4 = (int)(longlong)
                      ROUND((float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 *
                            ((float)(pwVar14 + -1) - 0.0) + 0.0 + _DAT_086648e8);
      pwVar14 = *(world **)(local_e4 * 4 + *(int *)(param_1 + 0x38));
      local_f4 = pwVar14;
    }
    uVar22 = 0;
    pwVar25 = pwVar14;
    local_60 = local_7c[3];
    local_50 = local_7c[3];
    piVar15 = (int *)ref2::world::getCollisionMesh(local_f4,(IObject *)0x0,(IObject **)pwVar14);
    uVar22 = (**(code **)(*piVar15 + 0x10))(piVar15,uVar22,pwVar14,pwVar25);
    iVar19 = *piVar15;
    iVar16 = (**(code **)(iVar19 + 0x14))(piVar15);
    (**(code **)(iVar19 + 0xc))(piVar15,iVar16 + -1);
    iVar19 = (**(code **)(*piVar15 + 0x20))(piVar15);
    iVar16 = (**(code **)(*piVar15 + 0x18))(piVar15);
    pfVar13 = param_2;
    if (iVar19 == 0) {
      if (iVar16 == 0) {
        bVar8 = false;
        pfVar13 = extraout_ECX;
      }
      else {
        uVar20 = (ref2::Rand & 0xffff) * 0x5e30;
        uVar1 = ((int)uVar20 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
        uVar1 = ((int)uVar1 >> 0xf) + (uVar20 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
        uVar20 = uVar1 + 0x80000001;
        if ((int)uVar20 < 0) {
          uVar20 = uVar1;
        }
        uVar7 = (uVar20 & 0xffff) * 0x661f;
        uVar1 = ((int)uVar7 >> 0x10) + ((int)uVar20 >> 0x10) * 0x661f;
        uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
        ref2::Rand = uVar1 + 0x80000001;
        if ((int)ref2::Rand < 0) {
          ref2::Rand = uVar1;
        }
        local_e4 = (int)(longlong)
                        ROUND((float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 *
                              ((float)(iVar16 - 1) - 0.0) + 0.0 + _DAT_086648e8);
        local_e4 = local_e4 * 0x10;
        iVar19 = (**(code **)(*piVar15 + 0x1c))(piVar15);
        *param_3 = *(float *)(iVar19 + local_e4);
        param_3[1] = *(float *)(iVar19 + 4 + local_e4);
        param_3[2] = *(float *)(iVar19 + 8 + local_e4);
        pfVar17 = (float *)(**(code **)(*(int *)local_f4 + 0x40))(local_f4);
        fVar3 = *param_3;
        fVar4 = param_3[1];
        fVar5 = param_3[2];
        local_cc = *pfVar17 * fVar3 + pfVar17[4] * fVar4 + pfVar17[8] * fVar5 + pfVar17[0xc];
        local_c8 = pfVar17[1] * fVar3 + pfVar17[5] * fVar4 + pfVar17[9] * fVar5 + pfVar17[0xd];
        local_c4 = fVar3 * pfVar17[2] + fVar4 * pfVar17[6] + fVar5 * pfVar17[10] + pfVar17[0xe];
        *param_2 = local_cc;
        param_2[1] = local_c8;
        param_2[2] = local_c4;
        *param_3 = local_5c * local_c4 + local_7c[0] * local_cc + local_6c * local_c8 + local_4c;
        param_3[1] = local_7c[1] * local_cc + local_68 * local_c8 + local_58 * local_c4 + local_48;
        param_3[2] = local_c4 * local_54 + local_cc * local_7c[2] + local_c8 * local_64 + local_44;
      }
    }
    else {
      uVar20 = (ref2::Rand & 0xffff) * 0x5e30;
      uVar1 = ((int)uVar20 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar20 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar20 = uVar1 + 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = uVar1;
      }
      uVar7 = (uVar20 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar7 >> 0x10) + ((int)uVar20 >> 0x10) * 0x661f;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar20 = uVar1 + 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = uVar1;
      }
      local_e4 = (int)(longlong)
                      ROUND((float)(int)(((int)uVar20 >> 7 | 1U) + 1) * _DAT_08678f10 *
                            ((float)(iVar19 - 1) - 0.0) + 0.0 + _DAT_086648e8);
      uVar7 = (uVar20 & 0xffff) * 0x5e30;
      uVar1 = ((int)uVar7 >> 0x10) + ((int)uVar20 >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar20 = uVar1 + 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = uVar1;
      }
      uVar7 = (uVar20 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar7 >> 0x10) + ((int)uVar20 >> 0x10) * 0x661f;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar20 = uVar1 + 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = uVar1;
      }
      uVar7 = (uVar20 & 0xffff) * 0x5e30;
      local_100 = (float)(int)(((int)uVar20 >> 7 | 1U) + 1) * _DAT_08678f10;
      uVar1 = ((int)uVar7 >> 0x10) + ((int)uVar20 >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar20 = uVar1 + 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = uVar1;
      }
      uVar7 = (uVar20 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar7 >> 0x10) + ((int)uVar20 >> 0x10) * 0x661f;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar7 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      ref2::Rand = uVar1 + 0x80000001;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = uVar1;
      }
      local_104 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10;
      if (1.0 < local_100 + local_104) {
        local_100 = 1.0 - local_100;
        local_104 = 1.0 - local_104;
      }
      iVar19 = (**(code **)(*piVar15 + 0x24))(piVar15);
      iVar16 = (**(code **)(*piVar15 + 0x1c))(piVar15);
      pfVar17 = (float *)((uint)*(ushort *)(iVar19 + 2 + local_e4 * 8) * 0x10 + iVar16);
      pfVar2 = (float *)((uint)*(ushort *)(iVar19 + local_e4 * 8) * 0x10 + iVar16);
      local_3c = (undefined **)(*pfVar17 - *pfVar2);
      local_38 = pfVar17[1] - pfVar2[1];
      local_34 = pfVar17[2] - pfVar2[2];
      pfVar17 = (float *)((uint)*(ushort *)(iVar19 + local_e4 * 8) * 0x10 + iVar16);
      pfVar2 = (float *)((uint)*(ushort *)(iVar19 + 4 + local_e4 * 8) * 0x10 + iVar16);
      local_bc[0] = *pfVar2 - *pfVar17;
      local_bc[1] = pfVar2[1] - pfVar17[1];
      local_bc[2] = pfVar2[2] - pfVar17[2];
      pfVar17 = (float *)((uint)*(ushort *)(iVar19 + local_e4 * 8) * 0x10 + iVar16);
      local_ac = local_bc[0];
      local_a8 = local_bc[1];
      local_a4 = local_bc[2];
      ref2::operator*((ref2 *)&local_8c,local_100,(BaseVector3 *)&local_3c);
      local_9c = local_8c + *pfVar17;
      local_98 = local_88 + pfVar17[1];
      local_94 = local_84 + pfVar17[2];
      ref2::operator*((ref2 *)&local_cc,local_104,(BaseVector3 *)local_bc);
      local_ac = local_cc + local_9c;
      local_a8 = local_c8 + local_98;
      local_a4 = local_c4 + local_94;
      *param_3 = local_ac;
      param_3[1] = local_a8;
      param_3[2] = local_a4;
      pfVar17 = (float *)(**(code **)(*(int *)local_f4 + 0x40))(local_f4);
      fVar3 = *param_3;
      fVar4 = param_3[1];
      fVar5 = param_3[2];
      local_cc = *pfVar17 * fVar3 + pfVar17[4] * fVar4 + pfVar17[8] * fVar5 + pfVar17[0xc];
      local_c8 = pfVar17[1] * fVar3 + pfVar17[5] * fVar4 + pfVar17[9] * fVar5 + pfVar17[0xd];
      local_c4 = fVar3 * pfVar17[2] + fVar4 * pfVar17[6] + fVar5 * pfVar17[10] + pfVar17[0xe];
      *param_2 = local_cc;
      param_2[1] = local_c8;
      param_2[2] = local_c4;
      *param_3 = local_5c * local_c4 + local_7c[0] * local_cc + local_6c * local_c8 + local_4c;
      param_3[1] = local_7c[1] * local_cc + local_68 * local_c8 + local_58 * local_c4 + local_48;
      param_3[2] = local_c4 * local_54 + local_cc * local_7c[2] + local_c8 * local_64 + local_44;
    }
    (**(code **)(*piVar15 + 0xc))(piVar15,uVar22,pfVar13,pfVar13);
  }
  if (!bVar8) {
    (**(code **)(*in_stack_0000001c + 0x48))(in_stack_0000001c);
    local_cc = 0.0;
    local_c8 = 0.0;
    local_c4 = 0.0;
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    pfVar13 = (float *)(**(code **)(*in_stack_0000001c + 0x1c))(in_stack_0000001c);
    *param_2 = *pfVar13;
    param_2[1] = pfVar13[1];
    param_2[2] = pfVar13[2];
  }
  return;
}

