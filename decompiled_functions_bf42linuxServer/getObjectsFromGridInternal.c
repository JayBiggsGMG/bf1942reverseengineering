// Original: getObjectsFromGridInternal
// Cleaned: getObjectsFromGridInternal
// Address: 0x081A4520


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectManager::getObjectsFromGridInternal(bool, dice::ref2::Frustum const&,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*, bool, float) */

void dice::ref2::world::ObjectManager::getObjectsFromGridInternal
               (bool param_1,Frustum *param_2,vector *param_3,ObjectPredicator *param_4,bool param_5
               ,float param_6)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  ObjectPredicator *pOVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar5;
  int iVar6;
  ushort uVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  longdouble lVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined3 in_stack_00000005;
  undefined3 in_stack_00000015;
  ObjectPredicator *pOVar16;
  ObjectPredicator *pOVar17;
  ObjectPredicator *pOVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  ObjectPredicator *pOVar21;
  bool *pbVar22;
  ObjectPredicator *pOVar23;
  int *local_84;
  undefined4 local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  int *local_6c;
  bool local_65;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  
  if (getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
      ::notCompletelyInsideObjects == '\0') {
    getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
    ::notCompletelyInsideObjects = (undefined4 *)0x0;
    DAT_08726e14 = (undefined4 *)0x0;
    DAT_08726e18 = 0;
    getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
    ::notCompletelyInsideObjects = '\x01';
    atexit(::__tcf_0);
  }
  if (getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
      ::objectVec == '\0') {
    getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
    ::objectVec = (undefined4 *)0x0;
    DAT_08726e20 = (undefined4 *)0x0;
    DAT_08726e24 = (undefined4 *)0x0;
    getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
    ::objectVec = '\x01';
    atexit(::__tcf_1);
  }
  local_60 = 0;
  if ((int)DAT_08726e20 -
      (int)getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
           ::objectVec >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)&getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                       ::objectVec,DAT_08726e20,0,&local_60);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_30,&getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                         ::objectVec,
               getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
               ::objectVec,DAT_08726e20);
  }
  puVar2 = (undefined4 *)
           ((int)DAT_08726e14 -
           (int)getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                ::notCompletelyInsideObjects);
  iVar6 = (int)puVar2 >> 2;
  local_64 = 0;
  puVar19 = DAT_08726e14;
  if (iVar6 == 0) {
    puVar2 = &local_64;
    uVar20 = 0;
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)
               &getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                ::notCompletelyInsideObjects,DAT_08726e14,0,puVar2);
  }
  else {
    uVar20 = 0;
    memmove(getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
            ::notCompletelyInsideObjects,DAT_08726e14,0);
    DAT_08726e14 = DAT_08726e14 + -iVar6;
  }
  if ((char)param_2 == '\0') {
    (**(code **)(**(int **)(_param_1 + 0x14) + 0x34))
              (*(undefined4 *)(_param_1 + 0x14),param_3,
               &getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                ::objectVec,
               &getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                ::notCompletelyInsideObjects,_param_5,puVar19,uVar20,puVar2);
    iVar6 = **(int **)(_param_1 + 0x18);
    uVar20 = *(undefined4 *)(_param_1 + 0x18);
  }
  else {
    (**(code **)(**(int **)(_param_1 + 0x10) + 0x34))
              (*(undefined4 *)(_param_1 + 0x10),param_3,
               &getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                ::objectVec,
               &getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                ::notCompletelyInsideObjects,_param_5);
    iVar6 = **(int **)(_param_1 + 8);
    uVar20 = *(undefined4 *)(_param_1 + 8);
  }
  (**(code **)(iVar6 + 0x34))
            (uVar20,param_3,
             &getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
              ::objectVec,
             &getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
              ::notCompletelyInsideObjects,_param_5);
  nNotCompletelyInside =
       nNotCompletelyInside +
       ((int)DAT_08726e14 -
        (int)getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
             ::notCompletelyInsideObjects >> 2);
  if (param_6._0_1_ == '\0') {
    local_70 = getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
               ::notCompletelyInsideObjects;
    if (getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
        ::notCompletelyInsideObjects != DAT_08726e14) {
      puVar2 = DAT_08726e14;
      do {
        local_74 = *local_70;
        if (DAT_08726e20 == DAT_08726e24) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)&getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                            ::objectVec,DAT_08726e20,&local_74,local_74);
          puVar2 = DAT_08726e14;
        }
        else {
          if (DAT_08726e20 != (undefined4 *)0x0) {
            *DAT_08726e20 = local_74;
          }
          DAT_08726e20 = DAT_08726e20 + 1;
        }
        local_70 = local_70 + 1;
      } while (local_70 != puVar2);
    }
  }
  else {
    for (local_70 = getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                    ::notCompletelyInsideObjects; local_70 != DAT_08726e14; local_70 = local_70 + 1)
    {
      local_6c = (int *)*local_70;
      puVar2 = (undefined4 *)(**(code **)(*local_6c + 0x38))(local_6c);
      local_28 = (float)puVar2[1];
      local_2c = (float)*puVar2;
      local_24 = (float)puVar2[2];
      pbVar22 = &local_65;
      lVar8 = (longdouble)(**(code **)(*local_6c + 0x48))(local_6c,local_28,local_28);
      uVar20 = insideFrustum((Frustum *)param_3,(Vec3 *)&local_2c,(float)lVar8,pbVar22);
      if ((char)uVar20 != '\0') {
        if (DAT_08726e20 == DAT_08726e24) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)&getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                            ::objectVec,DAT_08726e20,&local_6c,uVar20);
        }
        else {
          if (DAT_08726e20 != (undefined4 *)0x0) {
            *DAT_08726e20 = local_6c;
          }
          DAT_08726e20 = DAT_08726e20 + 1;
        }
      }
    }
  }
  if ((_param_5 == (ObjectPredicator *)0x0) ||
     (uVar3 = (**(code **)(*(int *)_param_5 + 4))(_param_5), (uVar3 & 0x2000000) == 0)) {
    lVar9 = (longdouble)(**(code **)(*rend::renderView + 0x34))(rend::renderView);
    lVar10 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
    lVar11 = lVar10 * (longdouble)_DAT_086648e8;
    lVar8 = (longdouble)_DAT_08665fa8;
    if ((lVar11 <= (longdouble)_DAT_08665fa8) &&
       (lVar8 = lVar11, lVar11 < (longdouble)_DAT_08665fac)) {
      lVar8 = (longdouble)_DAT_08665fac;
    }
    fVar13 = tanf((float)lVar8);
    fVar13 = _DAT_0866ebd4 / fVar13;
    fVar1 = (float)lVar10 * _DAT_086648e8;
    fVar15 = _DAT_08665fa8;
    if ((fVar1 <= _DAT_08665fa8) && (fVar15 = fVar1, fVar1 < _DAT_08665fac)) {
      fVar15 = _DAT_08665fac;
    }
    fVar14 = sinf(fVar15);
    fVar1 = (float)lVar10 * _DAT_086648e8;
    fVar15 = _DAT_08665fa8;
    if ((fVar1 <= _DAT_08665fa8) && (fVar15 = fVar1, fVar1 < _DAT_08665fac)) {
      fVar15 = _DAT_08665fac;
    }
    fVar15 = cosf(fVar15);
    fVar13 = (fVar13 / fVar14) * fVar15 * _DAT_0866d614;
    fVar15 = _DAT_08674604 * _DAT_08674604;
    local_2c = *(float *)(param_3 + 0xfc);
    local_28 = *(float *)(param_3 + 0x100);
    local_24 = *(float *)(param_3 + 0x104);
    pOVar18 = *(ObjectPredicator **)(param_4 + 4);
    pOVar21 = *(ObjectPredicator **)param_4;
    local_80 = 0;
    if ((int)pOVar18 - (int)pOVar21 >> 2 == 0) {
      pOVar23 = (ObjectPredicator *)&local_80;
      pOVar21 = (ObjectPredicator *)0x0;
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                      *)param_4,pOVar18,0,pOVar23);
    }
    else {
      pOVar16 = param_4;
      pOVar23 = pOVar18;
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
                (local_30,param_4,pOVar21,pOVar18);
      pOVar18 = pOVar16;
    }
    puVar2 = getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
             ::objectVec;
    if (getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
        ::objectVec != DAT_08726e20) {
      do {
        local_84 = (int *)*puVar2;
        iVar6 = (**(code **)(*local_84 + 0x40))(local_84,pOVar18,pOVar21,pOVar23);
        local_5c = local_2c - *(float *)(iVar6 + 0x30);
        local_58 = local_28 - *(float *)(iVar6 + 0x34);
        local_54 = local_24 - *(float *)(iVar6 + 0x38);
        fVar1 = local_54 * local_54 + local_58 * local_58 + local_5c * local_5c;
        pOVar16 = (ObjectPredicator *)local_84[0x13];
        local_4c = local_5c;
        local_48 = local_58;
        local_44 = local_54;
        iVar6 = (*(code *)(*(int **)pOVar16)[3])(pOVar16);
        if (iVar6 == CID_EffectBundleTemplate) {
          fVar14 = (float)*(int **)(pOVar16 + 0x16c) * (float)*(int **)(pOVar16 + 0x16c);
          uVar7 = (ushort)(fVar1 < fVar14) << 8 | (ushort)(NAN(fVar1) || NAN(fVar14)) << 10 |
                  (ushort)(fVar1 == fVar14) << 0xe;
LAB_081a4a48:
          pOVar17 = pOVar18;
          if ((char)(uVar7 >> 8) != '\0') {
LAB_081a4a4d:
            pOVar4 = (ObjectPredicator *)(uint)uVar7;
            pOVar18 = *(ObjectPredicator **)(param_4 + 4);
            if (pOVar18 == *(ObjectPredicator **)(param_4 + 8)) {
              pOVar21 = (ObjectPredicator *)&local_84;
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                             *)param_4);
            }
            else {
              iVar6 = 0;
              if (pOVar18 != (ObjectPredicator *)0x0) {
                *(int **)pOVar18 = local_84;
                iVar6 = *(int *)(param_4 + 4);
              }
              *(int *)(param_4 + 4) = iVar6 + 4;
              pOVar18 = pOVar17;
              pOVar4 = pOVar23;
            }
            pOVar23 = pOVar4;
            if ((*(byte *)((int)local_84 + 7) & 1) != 0) {
              piVar5 = (int *)0x0;
              if (local_84 != (int *)0x0) {
                pOVar18 = IID_ICompositeObject;
                pOVar4 = pOVar16;
                piVar5 = (int *)(**(code **)(*local_84 + 8))(local_84);
                pOVar21 = pOVar16;
              }
              pOVar23 = pOVar4;
              if (piVar5 != (int *)0x0) {
                uVar12 = (**(code **)(*piVar5 + 0x7c))(piVar5);
                pOVar16 = (ObjectPredicator *)((ulonglong)uVar12 >> 0x20);
                pOVar23 = pOVar4;
                if ((ICompositeObject *)uVar12 != (ICompositeObject *)0x0) {
                  pOVar18 = param_4;
                  pOVar21 = _param_5;
                  addChildObjects((ICompositeObject *)uVar12,(vector *)param_4,_param_5);
                  pOVar23 = pOVar16;
                }
              }
            }
          }
        }
        else {
          lVar8 = (longdouble)(**(code **)(*local_84 + 0x48))(local_84);
          lVar11 = (longdouble)(*(code *)(*(int **)pOVar16)[0x10])(pOVar16);
          lVar10 = (longdouble)fVar1;
          lVar11 = lVar11 * (longdouble)(float)lVar8;
          if (lVar10 <= (lVar11 + (longdouble)(float)lVar9) * (lVar11 + (longdouble)(float)lVar9)) {
            lVar8 = (longdouble)(fVar15 * fVar13) * lVar11 * lVar11 * (longdouble)_DAT_08678f0c;
            uVar7 = (ushort)(lVar10 < lVar8) << 8 | (ushort)(NAN(lVar10) || NAN(lVar8)) << 10 |
                    (ushort)(lVar10 == lVar8) << 0xe;
            pOVar17 = pOVar18;
            if ((char)(uVar7 >> 8) == '\0') {
              lVar8 = (longdouble)_DAT_086747a8;
              uVar7 = (ushort)(lVar10 < lVar8) << 8 | (ushort)(NAN(lVar10) || NAN(lVar8)) << 10 |
                      (ushort)(lVar10 == lVar8) << 0xe;
              goto LAB_081a4a48;
            }
            goto LAB_081a4a4d;
          }
        }
        puVar2 = puVar2 + 1;
      } while (puVar2 != DAT_08726e20);
    }
    nTotalDynamicObjectsErased =
         nTotalDynamicObjectsErased + (*(int *)(param_4 + 4) - *(int *)param_4 >> 2);
  }
  else {
    iVar6 = *(int *)(param_4 + 4);
    local_78 = 0;
    if (iVar6 - *(int *)param_4 >> 2 == 0) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                      *)param_4,iVar6,0,&local_78);
      uVar20 = extraout_ECX_01;
    }
    else {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
                (local_30,param_4,*(int *)param_4,iVar6);
      uVar20 = extraout_ECX;
    }
    for (local_7c = getObjectsFromGridInternal(bool,dice::ref2::Frustum_const&,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,dice::ref2::world::ObjectPredicator*,bool,float)
                    ::objectVec; local_7c != DAT_08726e20; local_7c = local_7c + 1) {
      puVar2 = *(undefined4 **)(param_4 + 4);
      if (puVar2 == *(undefined4 **)(param_4 + 8)) {
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
        _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                       *)param_4,puVar2,local_7c,uVar20);
        uVar20 = extraout_ECX_00;
      }
      else {
        iVar6 = 0;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *local_7c;
          iVar6 = *(int *)(param_4 + 4);
        }
        *(int *)(param_4 + 4) = iVar6 + 4;
      }
    }
  }
  return;
}

