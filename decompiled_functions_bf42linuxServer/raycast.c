// Original: raycast
// Cleaned: raycast
// Address: 0x081A8070


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectManager::raycast(dice::ref2::Pos3 const&, dice::ref2::Vec3 const&,
   dice::ref2::world::ObjectPredicator*, dice::ref2::world::ObjectPredicator*, unsigned int*) */

undefined4 __thiscall
dice::ref2::world::ObjectManager::raycast
          (ObjectManager *this,Pos3 *param_1,Vec3 *param_2,ObjectPredicator *param_3,
          ObjectPredicator *param_4,uint *param_5)

{
  float fVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  IObject **ppIVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ObjectPredicator *extraout_ECX;
  ObjectPredicator *extraout_ECX_00;
  ObjectPredicator *pOVar15;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  ObjectPredicator *extraout_ECX_03;
  vector *extraout_EDX;
  vector *pvVar16;
  uint uVar17;
  vector *extraout_EDX_00;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar18;
  IObject *pIVar19;
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  *pvVar20;
  ushort uVar21;
  longdouble lVar22;
  longdouble lVar23;
  longdouble lVar24;
  longdouble lVar25;
  longdouble lVar26;
  longdouble lVar27;
  longdouble lVar28;
  longdouble lVar29;
  ulonglong uVar30;
  IObject *pIVar31;
  IObject *pIVar32;
  float local_23c;
  undefined4 local_234;
  float local_230;
  float local_22c;
  undefined1 local_21c [4];
  undefined1 local_218 [4];
  undefined1 local_214 [4];
  IObject local_210 [4];
  world *local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  IObject **local_ac;
  IObject **local_a8;
  IObject **local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_40 [4];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_2c = *(float *)param_1;
  local_28 = *(undefined4 *)(param_1 + 4);
  local_24 = *(undefined4 *)(param_1 + 8);
  fVar1 = SQRT(*(float *)(param_2 + 8) * *(float *)(param_2 + 8) +
               *(float *)(param_2 + 4) * *(float *)(param_2 + 4) +
               *(float *)param_2 * *(float *)param_2);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    local_34 = _DAT_0866ebd4 / fVar1;
    pvVar20 = (vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
               *)(this + 0x78);
    local_204 = 0;
    local_200 = 0;
    local_3c = *(float *)param_2 * local_34;
    local_38 = *(float *)(param_2 + 4) * local_34;
    local_34 = local_34 * *(float *)(param_2 + 8);
    if (*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 3 == 0) {
      std::
      vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
      ::_M_fill_insert(pvVar20,*(undefined4 *)(this + 0x7c),0,&local_204);
    }
    else {
      std::
      vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
      ::erase(local_40,pvVar20,*(int *)(this + 0x78),*(undefined4 *)(this + 0x7c));
    }
    local_5c = local_2c;
    local_58 = (float)local_28;
    local_54 = (float)local_24;
    (**(code **)(**(int **)(this + 0x10) + 0x2c))
              (*(undefined4 *)(this + 0x10),&local_5c,param_2,pvVar20);
    local_5c = local_2c;
    local_58 = (float)local_28;
    local_54 = (float)local_24;
    (**(code **)(**(int **)(this + 8) + 0x2c))(*(undefined4 *)(this + 8),&local_5c,param_2,pvVar20);
    if (*(int *)(this + 0x78) != *(int *)(this + 0x7c)) {
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_8c = 0.0;
      local_88 = 0.0;
      local_84 = 0.0;
      local_9c = 0.0;
      local_98 = 0.0;
      local_94 = 0.0;
      local_ac = (IObject **)0x0;
      local_a8 = (IObject **)0x0;
      local_a4 = (IObject **)0x0;
      iVar12 = *(int *)(this + 0x78);
      if (iVar12 != *(int *)(this + 0x7c)) {
        do {
          local_20c = *(world **)(iVar12 + 4);
          pvVar18 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)0x0;
          local_208 = 0;
          if ((int)local_a8 - (int)local_ac >> 2 == 0) {
            pvVar18 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                       *)&local_ac;
            std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
            _M_fill_insert(pvVar18,local_a8,0,&local_208);
            pOVar15 = extraout_ECX_03;
            pvVar16 = extraout_EDX_00;
          }
          else {
            std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
            erase(local_40,&local_ac,local_ac,local_a8);
            pOVar15 = extraout_ECX;
            pvVar16 = extraout_EDX;
          }
          if (param_3 == (ObjectPredicator *)0x0) {
LAB_081a82a2:
            getChilds((IObject *)local_20c,pvVar16,pOVar15,(ObjectPredicator *)local_20c);
          }
          else {
            uVar30 = (**(code **)(*(int *)param_3 + 4))(param_3);
            pvVar16 = (vector *)(uVar30 >> 0x20);
            pOVar15 = extraout_ECX_00;
            if ((uVar30 & 0x2000000) == 0) goto LAB_081a82a2;
            cVar4 = (*(code *)**(undefined4 **)param_3)(param_3,local_20c,(int)uVar30,(int)uVar30);
            if (cVar4 != '\0') {
              if (local_a8 == local_a4) {
                std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                ::_M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                                 *)&local_ac,local_a8,&local_20c,param_3);
              }
              else {
                if (local_a8 != (IObject **)0x0) {
                  *local_a8 = (IObject *)local_20c;
                }
                local_a8 = local_a8 + 1;
              }
            }
          }
          ppIVar5 = local_ac;
          if (local_ac != local_a8) {
            do {
              local_20c = (world *)*ppIVar5;
              pIVar19 = local_210;
              pIVar31 = pIVar19;
              pIVar32 = (IObject *)pvVar18;
              piVar6 = (int *)getCollisionMesh(local_20c,pIVar19,(IObject **)pvVar18);
              if (piVar6 != (int *)0x0) {
                local_234 = 0;
                uVar11 = 0;
                if ((param_5 != (uint *)0x0) &&
                   (iVar7 = (**(code **)(*piVar6 + 0x14))(piVar6,pIVar31,pvVar18,pIVar32),
                   uVar11 = extraout_ECX_01, iVar7 != 0)) {
                  local_234 = (**(code **)(*piVar6 + 0x10))(piVar6);
                  iVar7 = *piVar6;
                  uVar13 = (**(code **)(iVar7 + 0x14))(piVar6);
                  uVar17 = *param_5;
                  if (uVar13 <= uVar17) {
                    iVar14 = (**(code **)(*piVar6 + 0x14))(piVar6,param_5);
                    uVar17 = iVar14 - 1;
                  }
                  (**(code **)(iVar7 + 0xc))(piVar6,uVar17);
                  uVar11 = extraout_ECX_02;
                }
                pIVar19 = (IObject *)0x0;
                piVar8 = (int *)(**(code **)(*piVar6 + 8))
                                          (piVar6,geom::IID_IVectorCollider,uVar11,uVar11);
                if (piVar8 != (int *)0x0) {
                  pfVar9 = (float *)(**(code **)(*(int *)local_20c + 0x38))(local_20c);
                  local_cc = *(float *)param_1 - *pfVar9;
                  local_c8 = *(float *)(param_1 + 4) - pfVar9[1];
                  local_c4 = *(float *)(param_1 + 8) - pfVar9[2];
                  local_bc = local_cc;
                  local_b8 = local_c8;
                  local_b4 = local_c4;
                  local_9c = local_cc;
                  local_98 = local_c8;
                  local_94 = local_c4;
                  lVar22 = (longdouble)(**(code **)(*(int *)local_20c + 0x48))(local_20c);
                  lVar23 = (longdouble)local_9c;
                  lVar24 = (longdouble)local_98;
                  lVar25 = (longdouble)local_94;
                  lVar26 = (longdouble)local_38;
                  lVar27 = (longdouble)local_34;
                  lVar28 = (longdouble)0;
                  lVar29 = lVar23 * (longdouble)local_3c + lVar24 * lVar26 + lVar25 * lVar27;
                  lVar29 = lVar29 + lVar29;
                  lVar22 = lVar29 * lVar29 -
                           ((lVar23 * lVar23 + lVar24 * lVar24 + lVar25 * lVar25) - lVar22 * lVar22)
                           * (longdouble)_DAT_08674604;
                  if (lVar22 <= lVar28) {
LAB_081a8796:
                    bVar2 = false;
                  }
                  else {
                    lVar22 = SQRT(lVar22);
                    local_230 = (float)((lVar22 - lVar29) * (longdouble)_DAT_08672750);
                    if ((longdouble)local_230 <= lVar28) goto LAB_081a8796;
                    bVar2 = true;
                    local_22c = (float)((-lVar29 - lVar22) * (longdouble)_DAT_08672750);
                  }
                  if (((bVar2) && ((longdouble)local_22c < (longdouble)fVar1)) &&
                     (lVar28 < (longdouble)local_230)) {
                    if ((longdouble)local_22c < lVar28) {
                      local_22c = (float)lVar28;
                    }
                    if (fVar1 < local_230) {
                      local_230 = fVar1;
                    }
                    lVar22 = (longdouble)local_22c;
                    lVar23 = (longdouble)local_230;
                    if ((byte)(lVar22 < lVar23 |
                               (byte)((ushort)((ushort)(NAN(lVar22) || NAN(lVar23)) << 10) >> 8) |
                              (byte)((ushort)((ushort)(lVar22 == lVar23) << 0xe) >> 8)) != 0x40) {
                      uVar21 = (ushort)(lVar22 < lVar28) << 8 |
                               (ushort)(NAN(lVar22) || NAN(lVar28)) << 10 |
                               (ushort)(lVar22 == lVar28) << 0xe;
                      fVar10 = (float)(uint)uVar21;
                      if ((char)(uVar21 >> 8) == '\0') {
                        local_23c = *(float *)param_1;
                        lVar22 = (longdouble)*(float *)(param_1 + 8);
                        lVar28 = (longdouble)*(float *)(param_1 + 4);
                        local_58 = (float)((longdouble)local_22c * lVar26 + lVar28);
                        local_54 = (float)(lVar22 + (longdouble)local_22c * lVar27);
                        local_5c = local_23c + local_3c * local_22c;
                      }
                      else {
                        fVar10 = *(float *)param_1;
                        local_58 = *(float *)(param_1 + 4);
                        local_54 = *(float *)(param_1 + 8);
                        local_23c = *(float *)param_1;
                        lVar28 = (longdouble)*(float *)(param_1 + 4);
                        lVar22 = (longdouble)*(float *)(param_1 + 8);
                        local_5c = fVar10;
                      }
                      local_1dc = local_3c * local_230;
                      local_1d8 = (float)((longdouble)local_230 * lVar26);
                      local_1d4 = (float)((longdouble)local_230 * lVar27);
                      lVar28 = (longdouble)local_230 * lVar26 + lVar28;
                      lVar22 = (longdouble)local_230 * lVar27 + lVar22;
                      local_1ec = local_1dc + local_23c;
                      local_1e8 = (float)lVar28;
                      local_1e4 = (float)lVar22;
                      lVar28 = lVar28 - (longdouble)local_58;
                      lVar22 = lVar22 - (longdouble)local_54;
                      local_1fc = local_1ec - local_5c;
                      local_c8 = (float)lVar28;
                      local_c4 = (float)lVar22;
                      local_1f8 = (float)lVar28;
                      local_1f4 = (float)lVar22;
                      local_88 = (float)lVar28;
                      local_84 = (float)lVar22;
                      iVar7 = *piVar8;
                      local_cc = local_1fc;
                      local_8c = local_1fc;
                      uVar11 = (**(code **)(*(int *)local_20c + 0x40))
                                         (local_20c,&local_8c,&local_8c,&local_5c,&local_8c,
                                          &local_6c,&local_7c,local_21c,local_218,local_214,0,fVar10
                                         );
                      uVar3 = (**(code **)(iVar7 + 0xc))(piVar8,0,uVar11);
                      pIVar19 = (IObject *)CONCAT31((int3)((uint)iVar7 >> 8),uVar3);
                    }
                  }
                }
                if ((param_5 != (uint *)0x0) &&
                   (iVar7 = (**(code **)(*piVar6 + 0x14))(piVar6), iVar7 != 0)) {
                  (**(code **)(*piVar6 + 0xc))(piVar6,local_234,iVar7,iVar7);
                }
                if ((char)pIVar19 != '\0') {
                  std::
                  __simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>
                  ::deallocate(local_ac,(int)local_a4 - (int)local_ac >> 2);
                  return 1;
                }
              }
              ppIVar5 = ppIVar5 + 1;
              pvVar18 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)pIVar19;
            } while (ppIVar5 != local_a8);
          }
          iVar12 = iVar12 + 8;
        } while (iVar12 != *(int *)(this + 0x7c));
      }
      std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::
      deallocate(local_ac,(int)local_a4 - (int)local_ac >> 2);
    }
  }
  return 0;
}

