// Original: intersectLineWithSpheres
// Cleaned: intersectLineWithSpheres
// Address: 0x081A79E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectManager::intersectLineWithSpheres(dice::ref2::world::IObject*&,
   dice::ref2::Vec3&, dice::ref2::Vec3&, int&, dice::ref2::Pos3 const&, dice::ref2::Vec3 const&,
   dice::ref2::world::ObjectPredicator*, dice::ref2::world::ObjectPredicator*, float) */

undefined4 __thiscall
dice::ref2::world::ObjectManager::intersectLineWithSpheres
          (ObjectManager *this,IObject **param_1,Vec3 *param_2,Vec3 *param_3,int *param_4,
          Pos3 *param_5,Vec3 *param_6,ObjectPredicator *param_7,ObjectPredicator *param_8,
          float param_9)

{
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  *pvVar1;
  uint uVar2;
  Vec3 *pVVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  char cVar8;
  int *piVar9;
  Vec3 *pVVar10;
  int iVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined4 extraout_ECX;
  vector *extraout_EDX;
  vector *pvVar14;
  Vec3 *extraout_EDX_00;
  Vec3 *extraout_EDX_01;
  Vec3 *pVVar15;
  Vec3 *extraout_EDX_02;
  Vec3 *extraout_EDX_03;
  vector *extraout_EDX_04;
  uint uVar16;
  longdouble lVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  IObject local_c8 [4];
  world *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  Vec3 *local_8c;
  Vec3 *local_88;
  Vec3 *local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [16];
  
  local_b0 = 0;
  if (*(int *)(this + 0xdc) - *(int *)(this + 0xd8) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)(this + 0xd8),*(undefined4 *)(this + 0xdc),0,&local_b0);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_20,(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)(this + 0xd8),*(int *)(this + 0xd8),*(undefined4 *)(this + 0xdc));
  }
  local_38 = *(undefined4 *)(param_5 + 4);
  local_3c = *(float *)param_5;
  local_34 = *(undefined4 *)(param_5 + 8);
  local_4c = *(float *)param_6;
  local_48 = *(float *)(param_6 + 4);
  local_44 = *(float *)(param_6 + 8);
  fVar7 = local_44 * local_44 + local_4c * local_4c + local_48 * local_48;
  if (_DAT_08665f9c <= ABS(fVar7 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar7)) {
      fVar7 = 1.0 / SQRT(fVar7);
      local_4c = local_4c * fVar7;
      local_48 = local_48 * fVar7;
      local_44 = fVar7 * local_44;
    }
    else {
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
    }
  }
  pvVar1 = (vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
            *)(this + 0x78);
  local_bc = 0;
  local_b8 = 0;
  if (*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 3 == 0) {
    std::
    vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::_M_fill_insert(pvVar1,*(undefined4 *)(this + 0x7c),0,&local_bc);
  }
  else {
    std::
    vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::erase(local_20,pvVar1,*(int *)(this + 0x78),*(undefined4 *)(this + 0x7c));
  }
  local_5c = local_3c;
  local_58 = (float)local_38;
  local_54 = (float)local_34;
  (**(code **)(**(int **)(this + 0x10) + 0x2c))
            (*(undefined4 *)(this + 0x10),&local_5c,param_6,pvVar1);
  local_5c = local_3c;
  local_58 = (float)local_38;
  local_54 = (float)local_34;
  (**(code **)(**(int **)(this + 8) + 0x2c))(*(undefined4 *)(this + 8),&local_5c,param_6,pvVar1);
  if (*(int *)(this + 0x78) != *(int *)(this + 0x7c)) {
    *param_1 = (IObject *)0x0;
    local_64 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_7c = *(float *)param_6;
    local_78 = *(float *)(param_6 + 4);
    local_74 = *(float *)(param_6 + 8);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_7c);
    local_8c = (Vec3 *)0x0;
    local_88 = (Vec3 *)0x0;
    local_84 = (Vec3 *)0x0;
    iVar11 = *(int *)(this + 0x78);
    if (iVar11 != *(int *)(this + 0x7c)) {
      do {
        local_c4 = *(world **)(iVar11 + 4);
        local_c0 = 0;
        if ((int)local_88 - (int)local_8c >> 2 == 0) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                          *)&local_8c,local_88,0,&local_c0);
          pvVar14 = extraout_EDX_04;
        }
        else {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          erase(local_20,&local_8c,local_8c,local_88);
          pvVar14 = extraout_EDX;
        }
        if (param_7 == (ObjectPredicator *)0x0) {
LAB_081a7c29:
          getChilds((IObject *)local_c4,pvVar14,(ObjectPredicator *)&local_8c,
                    (ObjectPredicator *)local_c4);
          pVVar15 = extraout_EDX_00;
        }
        else {
          uVar18 = (**(code **)(*(int *)param_7 + 4))(param_7);
          pvVar14 = (vector *)(uVar18 >> 0x20);
          if ((uVar18 & 0x2000000) == 0) goto LAB_081a7c29;
          cVar8 = (*(code *)**(undefined4 **)param_7)(param_7,local_c4,(int)uVar18,(int)uVar18);
          pVVar15 = extraout_EDX_02;
          if (cVar8 != '\0') {
            if (local_88 == local_84) {
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                             *)&local_8c,local_88,&local_c4,extraout_ECX);
              pVVar15 = extraout_EDX_03;
            }
            else {
              if (local_88 != (Vec3 *)0x0) {
                *(world **)local_88 = local_c4;
              }
              pVVar15 = local_88;
              local_88 = local_88 + 4;
            }
          }
        }
        pVVar10 = local_8c;
        if (local_8c != local_88) {
          do {
            local_c4 = *(world **)pVVar10;
            uVar19 = getGeometry(local_c4,local_c8,(IObject **)pVVar15);
            piVar9 = (int *)uVar19;
            pVVar15 = (Vec3 *)((ulonglong)uVar19 >> 0x20);
            if (piVar9 != (int *)0x0) {
              uVar19 = (**(code **)(*piVar9 + 8))(piVar9,geom::IID_IVectorCollider,piVar9,piVar9);
              pVVar15 = (Vec3 *)((ulonglong)uVar19 >> 0x20);
              if (((int)uVar19 != 0) &&
                 (lVar17 = (longdouble)(**(code **)(*piVar9 + 0x20))(piVar9),
                 pVVar15 = extraout_EDX_01, (longdouble)0 < lVar17)) {
                pfVar12 = (float *)(**(code **)(*(int *)local_c4 + 0x38))(local_c4);
                local_ac = *pfVar12 - *(float *)param_6;
                local_a8 = pfVar12[1] - *(float *)(param_6 + 4);
                local_a4 = pfVar12[2] - *(float *)(param_6 + 8);
                local_54 = local_ac * *(float *)param_6 + local_a8 * *(float *)(param_6 + 4) +
                           local_a4 * *(float *)(param_6 + 8);
                local_5c = local_7c * local_54;
                local_58 = local_78 * local_54;
                local_54 = local_54 * local_74;
                fVar7 = (local_5c * local_5c + local_58 * local_58 + local_54 * local_54) /
                        ((float)lVar17 * (float)lVar17);
                pVVar15 = param_6;
                local_9c = local_ac;
                local_98 = local_a8;
                local_94 = local_a4;
                local_6c = local_ac;
                local_68 = local_a8;
                local_64 = local_a4;
                if (fVar7 < 1.0) {
                  uVar16 = ((uint)Rand & 0xffff) * 0x5e30;
                  uVar2 = ((int)uVar16 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
                  uVar2 = ((int)uVar2 >> 0xf) + (uVar16 & 0xffff) + (uVar2 & 0x7fff) * 0x10000;
                  uVar16 = uVar2 + 0x80000001;
                  if ((int)uVar16 < 0) {
                    uVar16 = uVar2;
                  }
                  uVar6 = (uVar16 & 0xffff) * 0x661f;
                  uVar2 = ((int)uVar6 >> 0x10) + ((int)uVar16 >> 0x10) * 0x661f;
                  pVVar15 = (Vec3 *)((uVar6 & 0xffff) + (uVar2 & 0x7fff) * 0x10000);
                  pVVar3 = pVVar15 + ((int)uVar2 >> 0xf);
                  Rand = pVVar3 + -0x7fffffff;
                  if ((int)(pVVar3 + -0x7fffffff) < 0) {
                    Rand = pVVar3;
                  }
                  if (((1.0 - fVar7) * _DAT_0866ebcc + _DAT_08674bac) * param_9 <
                      (float)(int)(((int)Rand >> 7 | 1U) + 1) * _DAT_08678f10) {
                    *param_1 = (IObject *)local_c4;
                    puVar13 = (undefined4 *)(**(code **)(*(int *)local_c4 + 0x38))(local_c4);
                    uVar4 = *puVar13;
                    uVar5 = puVar13[2];
                    *(undefined4 *)(param_2 + 4) = puVar13[1];
                    *(undefined4 *)param_2 = uVar4;
                    *(undefined4 *)(param_2 + 8) = uVar5;
                    *(float *)param_3 = local_6c;
                    *(float *)(param_3 + 4) = local_68;
                    *(float *)(param_3 + 8) = local_64;
                    param_3[3] = (Vec3)((byte)param_3[3] ^ 0x80);
                    param_3[7] = (Vec3)((byte)param_3[7] ^ 0x80);
                    param_3[0xb] = (Vec3)((byte)param_3[0xb] ^ 0x80);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3);
                    fVar7 = _DAT_086648ec * *(float *)(param_3 + 8);
                    *(undefined4 *)(param_3 + 8) = *(undefined4 *)param_3;
                    *(float *)param_3 = fVar7;
                    std::
                    __simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>
                    ::deallocate((IObject **)local_8c,(int)local_84 - (int)local_8c >> 2);
                    return 1;
                  }
                }
              }
            }
            pVVar10 = pVVar10 + 4;
          } while (pVVar10 != local_88);
        }
        iVar11 = iVar11 + 8;
      } while (iVar11 != *(int *)(this + 0x7c));
    }
    std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::
    deallocate((IObject **)local_8c,(int)local_84 - (int)local_8c >> 2);
  }
  return 0;
}

