// Original: getPlayerInScoop
// Cleaned: getPlayerInScoop
// Address: 0x080BE390


/* dice::bf::Nametags::getPlayerInScoop() */

void __thiscall dice::bf::Nametags::getPlayerInScoop(Nametags *this)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  char cVar7;
  IPlayer *pIVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  ICompositeObject *pIVar12;
  int *piVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float *pfVar14;
  undefined4 *puVar15;
  int local_f4;
  undefined1 local_f0 [4];
  undefined1 local_ec [4];
  undefined1 local_e8 [4];
  int *local_e4;
  undefined1 local_e0 [4];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  ObjectFlagPredicator local_ac [16];
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c [8];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pIVar8 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  iVar9 = getBFPlayer(pIVar8);
  if (iVar9 == 0) {
    return;
  }
  piVar13 = *(int **)(iVar9 + 100);
  if (piVar13 == (int *)0x0) {
    return;
  }
  puVar10 = (undefined4 *)(**(code **)(*piVar13 + 0x5c))(piVar13);
  puVar15 = local_5c;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar15 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar15 = puVar15 + 1;
  }
  local_64 = *(float *)(this + 0x10);
  local_6c = local_3c * local_64;
  local_68 = local_38 * local_64;
  local_7c = local_3c + local_2c;
  local_64 = local_64 * local_34;
  local_78 = local_38 + local_28;
  local_74 = local_34 + local_24;
  local_8c = 0;
  local_88 = 0;
  local_e4 = (int *)0x0;
  local_84 = 0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(local_ac,0x200);
  local_bc = local_7c;
  local_b8 = local_78;
  local_b4 = local_74;
  (**(code **)(*ref2::world::objectManager + 0x48))
            (ref2::world::objectManager,&local_e4,&local_9c,&local_8c,local_e0,&local_bc,&local_6c,
             local_ac);
  piVar13 = local_e4;
  if (local_e4 == (int *)0x0) {
LAB_080be500:
    *(undefined4 *)(this + 0x14) = 0xffffffff;
  }
  else {
    local_cc = local_9c - local_7c;
    local_c8 = local_98 - local_78;
    local_c4 = local_94 - local_74;
    fVar3 = local_cc * local_cc;
    fVar5 = local_c8 * local_c8;
    fVar4 = local_c4 * local_c4;
    local_bc = local_cc;
    local_b8 = local_c8;
    local_b4 = local_c4;
    piVar11 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                               (ref2::geom::terrainBase,ref2::geom::IID_IVectorCollider,&local_9c,
                                &local_9c);
    if (piVar11 != (int *)0x0) {
      local_cc = 0.0;
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_bc = 0.0;
      local_b8 = 0.0;
      local_b4 = 0.0;
      cVar7 = (**(code **)(*piVar11 + 0xc))
                        (piVar11,0,local_5c,&local_7c,&local_6c,&local_bc,&local_cc,local_f0,
                         local_ec,local_e8,
                         &vectorCollider(dice::ref2::Mat4_const&,dice::ref2::geom::IVectorCollider*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&)
                          ::iMaterial,piVar11);
      if (cVar7 != '\0') {
        local_dc = local_cc - local_7c;
        local_d8 = local_c8 - local_78;
        local_d4 = local_c4 - local_74;
        local_bc = local_dc;
        local_b8 = local_d8;
        local_b4 = local_d4;
        if (SQRT(local_d4 * local_d4 + local_dc * local_dc + local_d8 * local_d8) <
            SQRT(fVar3 + fVar5 + fVar4)) goto LAB_080be500;
      }
    }
    piVar11 = local_e4;
    pfVar6 = ref2::world::IID_ICompositeObject;
    pIVar12 = (ICompositeObject *)0x0;
    pfVar14 = &local_9c;
    if (local_e4 != (int *)0x0) {
      pIVar12 = (ICompositeObject *)
                (**(code **)(*local_e4 + 8))
                          (local_e4,ref2::world::IID_ICompositeObject,piVar13,piVar13);
      pfVar14 = pfVar6;
    }
    if (pIVar12 != (ICompositeObject *)0x0) {
      piVar11 = (int *)ref2::world::getRootParent(pIVar12);
    }
    if ((piVar11 != (int *)0x0) && (piVar1 = (int *)piVar11[0x13], piVar1 != (int *)0x0)) {
      iVar9 = (**(code **)(*piVar1 + 0xc))(piVar1);
      if (iVar9 == ref2::world::CID_BFSoldierTemplate) {
        piVar13 = (int *)(**(code **)(*piVar11 + 8))
                                   (piVar11,ref2::world::IID_ICompositeObject,extraout_ECX,
                                    extraout_ECX);
        while (piVar13 != (int *)0x0) {
          piVar11 = (int *)(**(code **)(*piVar13 + 8))
                                     (piVar13,ref2::world::IID_IPlayerControlObject,piVar13,piVar13)
          ;
          if (piVar11 != (int *)0x0) goto LAB_080be771;
          piVar11 = (int *)piVar13[0x14];
          piVar13 = (int *)0x0;
          if (piVar11 != (int *)0x0) {
            piVar13 = (int *)(**(code **)(*piVar11 + 8))
                                       (piVar11,ref2::world::IID_ICompositeObject,pfVar14,pfVar14);
          }
        }
        piVar11 = (int *)0x0;
LAB_080be771:
        iVar9 = (**(code **)(*piVar11 + 0xc))(piVar11);
        if (iVar9 != 0) {
          fVar3 = *(float *)(this + 0x1c) + *(float *)(iVar9 + 0x180);
          if (1.0 < fVar3) {
            fVar3 = 1.0;
          }
          *(float *)(iVar9 + 0x180) = fVar3;
        }
      }
      else {
        iVar9 = (**(code **)(*(int *)piVar11[0x13] + 0xc))((int *)piVar11[0x13]);
        if (iVar9 == ref2::world::CID_PlayerControlObjectTemplate) {
          piVar11 = (int *)(**(code **)(*piVar11 + 8))
                                     (piVar11,ref2::world::IID_ICompositeObject,extraout_ECX_00,
                                      extraout_ECX_00);
          while (piVar1 = piVar11, piVar1 != (int *)0x0) {
            piVar11 = (int *)(**(code **)(*piVar1 + 8))
                                       (piVar1,ref2::world::IID_IPlayerControlObject,piVar13,piVar13
                                       );
            if (piVar11 != (int *)0x0) goto LAB_080be67f;
            piVar2 = (int *)piVar1[0x14];
            piVar11 = (int *)0x0;
            if (piVar2 != (int *)0x0) {
              piVar11 = (int *)(**(code **)(*piVar2 + 8))
                                         (piVar2,ref2::world::IID_ICompositeObject,piVar1,piVar1);
            }
          }
          piVar11 = (int *)0x0;
LAB_080be67f:
          if (piVar11 != (int *)0x0) {
            piVar13 = (int *)(**(code **)(*piVar11 + 0x40))(piVar11);
            local_f4 = *(int *)(*piVar13 + 8);
            if (local_f4 != *piVar13) {
              do {
                piVar11 = *(int **)(local_f4 + 0x14);
                cVar7 = (**(code **)(*piVar11 + 0x14))(piVar11);
                if ((cVar7 != '\0') && (iVar9 = (**(code **)(*piVar11 + 0xc))(piVar11), iVar9 != 0))
                {
                  fVar3 = *(float *)(this + 0x1c) + *(float *)(iVar9 + 0x180);
                  if (1.0 < fVar3) {
                    fVar3 = 1.0;
                  }
                  *(float *)(iVar9 + 0x180) = fVar3;
                }
                std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_f4);
              } while (local_f4 != *piVar13);
            }
          }
        }
      }
    }
  }
  return;
}

