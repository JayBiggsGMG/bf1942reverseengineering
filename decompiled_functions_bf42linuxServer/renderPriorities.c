// Original: renderPriorities
// Cleaned: renderPriorities
// Address: 0x08145760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GhostManager::renderPriorities(dice::ref2::fx::IFont*, dice::ref2::Mat4&, float) */

void __thiscall
dice::bf::GhostManager::renderPriorities
          (GhostManager *this,IFont *param_1,Mat4 *param_2,float param_3)

{
  int iVar1;
  char cVar2;
  ICompositeObject *pIVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  undefined4 extraout_ECX_01;
  int *unaff_ESI;
  float fVar8;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_2c [7];
  
  local_34 = 0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_2c[0] = *(float *)(*(int *)(this + 0x30) + 8);
  local_4c = *(float *)(this + 0x30);
  if (local_2c[0] != local_4c) {
    do {
      iVar1 = *(int *)((int)local_2c[0] + 0x14);
      if (((*(char *)(iVar1 + 0x44) == '\0') && (*(char *)(iVar1 + 0x54) != '\0')) &&
         (unaff_ESI = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                                       (ref2::io::networkManager,*(undefined2 *)(iVar1 + 8),
                                        unaff_ESI,unaff_ESI), unaff_ESI != (int *)0x0)) {
        pIVar3 = (ICompositeObject *)
                 (**(code **)(*unaff_ESI + 8))
                           (unaff_ESI,ref2::world::IID_ICompositeObject,extraout_ECX,extraout_ECX);
        piVar6 = unaff_ESI;
        uVar7 = extraout_ECX_00;
        if (pIVar3 != (ICompositeObject *)0x0) {
          piVar6 = (int *)ref2::world::getRootParent(pIVar3);
          uVar7 = extraout_ECX_01;
        }
        if (unaff_ESI == piVar6) {
          pIVar3 = (ICompositeObject *)
                   (**(code **)(*unaff_ESI + 8))
                             (unaff_ESI,ref2::world::IID_ICompositeObject,uVar7,uVar7);
          piVar6 = unaff_ESI;
          if (pIVar3 != (ICompositeObject *)0x0) {
            piVar6 = (int *)ref2::world::getRootParent(pIVar3);
          }
          pfVar4 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
          local_4c = *pfVar4;
          local_48 = pfVar4[1];
          local_44 = pfVar4[2];
          fVar8 = ref2::
                  distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                            ((BaseVector3 *)&local_4c,(BaseVector3 *)(param_2 + 0x30));
          if (fVar8 <= _DAT_086747a4) {
            local_4c = local_4c - *(float *)(param_2 + 0x30);
            local_48 = local_48 - *(float *)(param_2 + 0x34);
            local_44 = local_44 - *(float *)(param_2 + 0x38);
            fVar8 = SQRT(local_44 * local_44 + local_4c * local_4c + local_48 * local_48);
            if (fVar8 < _DAT_08665f9c) {
              fVar8 = _DAT_08674608;
            }
            fVar8 = 1.0 / fVar8;
            local_4c = local_4c * fVar8;
            local_48 = local_48 * fVar8;
            local_44 = local_44 * fVar8;
            if (param_3 <=
                *(float *)(param_2 + 0x20) * local_4c + local_48 * *(float *)(param_2 + 0x24) +
                local_44 * *(float *)(param_2 + 0x28)) {
              puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x38))(unaff_ESI);
              local_5c = *puVar5;
              local_58 = puVar5[1];
              local_54 = puVar5[2];
              cVar2 = ref2::rend::TransformUtil::convertWorldPosToScreenPos
                                ((Vec3 *)&local_5c,(Vec3 *)&local_3c,ref2::rend::renderView);
              if (cVar2 != '\x01') {
                return;
              }
              local_3c = (float)(int)ROUND(local_3c);
              local_38 = (float)(int)ROUND(local_38);
              fVar8 = *(float *)(iVar1 + 0x48);
              if ((byte)(fVar8 < _DAT_086747a8 |
                         (byte)((ushort)((ushort)(NAN(fVar8) || NAN(_DAT_086747a8)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar8 == _DAT_086747a8) << 0xe) >> 8)) != 0x40) {
                if (fVar8 < *(float *)(this + 0xd4)) {
                  *(float *)(this + 0xd4) = fVar8;
                  fVar8 = *(float *)(iVar1 + 0x48);
                }
                if (*(float *)(this + 0xd0) < fVar8) {
                  *(float *)(this + 0xd0) = fVar8;
                }
              }
            }
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_4c = *(float *)(this + 0x30);
    } while (local_2c[0] != local_4c);
  }
  return;
}

