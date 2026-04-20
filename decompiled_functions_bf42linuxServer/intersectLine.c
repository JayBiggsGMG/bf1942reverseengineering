// Original: intersectLine
// Cleaned: intersectLine
// Address: 0x081A58B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ObjectManager::intersectLine(dice::ref2::world::IObject*&, dice::ref2::Vec3&,
   dice::ref2::Vec3&, int&, dice::ref2::Pos3 const&, dice::ref2::Vec3 const&,
   dice::ref2::world::ObjectPredicator*) */

undefined4 __thiscall
dice::ref2::world::ObjectManager::intersectLine
          (ObjectManager *this,IObject **param_1,Vec3 *param_2,Vec3 *param_3,int *param_4,
          Pos3 *param_5,Vec3 *param_6,ObjectPredicator *param_7)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  float fVar2;
  int iVar3;
  world *pwVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  uint uVar10;
  IObject **ppIVar11;
  int *piVar12;
  uint *puVar13;
  float *pfVar14;
  IObject **ppIVar15;
  undefined4 uVar16;
  undefined2 extraout_var;
  IObject **ppIVar17;
  ICompositeObject *pIVar18;
  undefined4 *puVar19;
  undefined2 extraout_var_00;
  int iVar20;
  int iVar21;
  IObject **extraout_EDX;
  IObject **ppIVar22;
  ICompositeObject *pIVar23;
  ushort in_FPUControlWord;
  ushort uVar24;
  longdouble lVar25;
  longdouble lVar26;
  longdouble lVar27;
  longdouble lVar28;
  longdouble lVar29;
  longdouble lVar30;
  longdouble lVar31;
  IObject *pIVar32;
  IObject **ppIVar33;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar34;
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  *pvVar35;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  IObject **local_3b0;
  IObject **local_398;
  IObject **local_384;
  IObject **local_370;
  float local_35c;
  world *local_358;
  float local_354;
  float local_350;
  undefined4 local_33c;
  ICompositeObject *local_338;
  undefined1 local_334 [4];
  undefined1 local_330 [4];
  float local_32c;
  IObject local_328 [4];
  undefined4 local_324;
  undefined4 local_320;
  double local_22c;
  ushort local_220;
  ushort local_21e;
  float local_21c;
  float local_218;
  float local_214;
  float local_20c;
  float local_208;
  float local_204;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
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
  
  if (param_7 == (ObjectPredicator *)0x0) {
    return 0;
  }
  local_2c = *(float *)param_5;
  local_28 = *(undefined4 *)(param_5 + 4);
  local_24 = *(undefined4 *)(param_5 + 8);
  local_3c = *(float *)param_6;
  local_38 = *(float *)(param_6 + 4);
  fVar2 = *(float *)(param_6 + 8);
  fVar8 = SQRT(fVar2 * fVar2 + local_38 * local_38 + local_3c * local_3c);
  if ((byte)(fVar8 < 0.0 | (byte)((ushort)((ushort)NAN(fVar8) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar8 == 0.0) << 0xe) >> 8)) == 0x40) {
    return 0;
  }
  pvVar35 = (vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
             *)(this + 0x78);
  local_34 = _DAT_0866ebd4 / fVar8;
  local_324 = 0;
  local_320 = 0;
  local_3c = local_3c * local_34;
  local_38 = local_38 * local_34;
  local_34 = local_34 * fVar2;
  if (*(int *)(this + 0x7c) - *(int *)(this + 0x78) >> 3 == 0) {
    std::
    vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::_M_fill_insert(pvVar35,*(undefined4 *)(this + 0x7c),0,&local_324);
  }
  else {
    std::
    vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::erase(local_40,pvVar35,*(int *)(this + 0x78),*(undefined4 *)(this + 0x7c));
  }
  local_5c = local_2c;
  local_58 = (float)local_28;
  local_54 = (float)local_24;
  (**(code **)(**(int **)(this + 0x10) + 0x2c))
            (*(undefined4 *)(this + 0x10),&local_5c,param_6,pvVar35);
  local_5c = local_2c;
  local_58 = (float)local_28;
  local_54 = (float)local_24;
  (**(code **)(**(int **)(this + 8) + 0x2c))(*(undefined4 *)(this + 8),&local_5c,param_6,pvVar35);
  iVar21 = *(int *)(this + 0x78);
  if (iVar21 != *(int *)(this + 0x7c)) {
    iVar3 = *(int *)(this + 0x7c);
    if (iVar21 != iVar3) {
      iVar20 = std::__lg<int>(iVar3 - iVar21 >> 3);
      uVar10 = iVar20 * 2;
      std::
      __introsort_loop<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
                (iVar21,iVar3,uVar10,(uint)pvVar35 & 0xffff0000);
      std::
      __final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
                (iVar21,iVar3,uVar10 & 0xffff0000);
    }
    *param_1 = (IObject *)0x0;
    local_c4 = 0.0;
    local_338 = (ICompositeObject *)0x0;
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_8c = 0.0;
    local_88 = 0.0;
    local_84 = 0.0;
    local_9c = 0.0;
    local_98 = 0.0;
    local_94 = 0.0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_cc = 0.0;
    local_c8 = 0.0;
    uVar10 = (**(code **)(*(int *)param_7 + 4))(param_7);
    if ((uVar10 & 0x2000000) == 0) {
      pvVar1 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
               (this + 0xd8);
      local_33c = 0;
      if (*(int *)(this + 0xdc) - *(int *)(this + 0xd8) >> 2 == 0) {
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
        _M_fill_insert(pvVar1,*(undefined4 *)(this + 0xdc),0,&local_33c);
      }
      else {
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
                  (local_40,pvVar1,*(int *)(this + 0xd8),*(undefined4 *)(this + 0xdc));
      }
      local_338 = *(ICompositeObject **)(this + 0x78);
      if (local_338 != *(ICompositeObject **)(this + 0x7c)) {
        do {
          puVar19 = *(undefined4 **)(this + 0xdc);
          if (puVar19 == *(undefined4 **)(this + 0xe0)) {
            std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
            _M_insert_aux(pvVar1,*(undefined4 *)(this + 0xdc),local_338 + 4,local_338);
          }
          else {
            iVar21 = 0;
            if (puVar19 != (undefined4 *)0x0) {
              *puVar19 = *(undefined4 *)(local_338 + 4);
              iVar21 = *(int *)(this + 0xdc);
            }
            *(int *)(this + 0xdc) = iVar21 + 4;
          }
          piVar12 = *(int **)(local_338 + 4);
          pIVar18 = local_338;
          pIVar23 = (ICompositeObject *)0x0;
          if (piVar12 != (int *)0x0) {
            pIVar18 = (ICompositeObject *)
                      (**(code **)(*piVar12 + 8))(piVar12,IID_ICompositeObject,0,0);
            pIVar23 = pIVar18;
          }
          if (pIVar23 != (ICompositeObject *)0x0) {
            pvVar34 = pvVar1;
            uVar10 = (**(code **)(*(int *)param_7 + 4))(param_7,pIVar18,pvVar1,pIVar18);
            _getChilds(pIVar23,uVar10,(vector *)pvVar34);
          }
          local_338 = local_338 + 8;
        } while (local_338 != *(ICompositeObject **)(this + 0x7c));
      }
      puVar19 = *(undefined4 **)(this + 0xd8);
      if (puVar19 != *(undefined4 **)(this + 0xdc)) {
        do {
          local_358 = (world *)*puVar19;
          ppIVar22 = (IObject **)
                     (*(code *)**(undefined4 **)param_7)(param_7,local_358,puVar19,puVar19);
          if ((char)ppIVar22 != '\0') {
            piVar12 = (int *)getGeometry(local_358,local_328,ppIVar22);
            if ((piVar12 != (int *)0x0) &&
               (puVar13 = (uint *)(**(code **)(*piVar12 + 8))
                                            (piVar12,geom::IID_IVectorCollider,local_328,local_328),
               puVar13 != (uint *)0x0)) {
              pfVar14 = (float *)(**(code **)(*(int *)local_358 + 0x38))(local_358);
              local_21c = *(float *)param_5 - *pfVar14;
              local_218 = *(float *)(param_5 + 4) - pfVar14[1];
              local_214 = *(float *)(param_5 + 8) - pfVar14[2];
              local_1dc = local_21c;
              local_1d8 = local_218;
              local_1d4 = local_214;
              local_cc = local_21c;
              local_c8 = local_218;
              local_c4 = local_214;
              lVar25 = (longdouble)(**(code **)(*(int *)local_358 + 0x48))(local_358);
              lVar26 = (longdouble)local_cc;
              lVar27 = (longdouble)local_c8;
              lVar28 = (longdouble)local_3c;
              lVar30 = (longdouble)local_34;
              lVar31 = lVar26 * lVar28 + lVar27 * (longdouble)local_38 +
                       (longdouble)local_c4 * lVar30;
              lVar31 = lVar31 + lVar31;
              lVar25 = lVar31 * lVar31 -
                       ((lVar26 * lVar26 + lVar27 * lVar27 +
                        (longdouble)local_c4 * (longdouble)local_c4) - lVar25 * lVar25) *
                       (longdouble)_DAT_08674604;
              if (lVar25 <= (longdouble)0) {
LAB_081a7935:
                bVar5 = false;
              }
              else {
                lVar25 = SQRT(lVar25);
                local_354 = (float)((lVar25 - lVar31) * (longdouble)_DAT_08672750);
                if (local_354 <= 0.0) goto LAB_081a7935;
                bVar5 = true;
                local_350 = (float)((-lVar31 - lVar25) * (longdouble)_DAT_08672750);
              }
              if (((bVar5) && (local_350 < fVar8)) && (0.0 < local_354)) {
                if (local_350 < 0.0) {
                  local_350 = 0.0;
                }
                if (fVar8 < local_354) {
                  local_354 = fVar8;
                }
                lVar25 = (longdouble)local_350;
                lVar26 = (longdouble)local_354;
                if ((byte)(lVar25 < lVar26 |
                           (byte)((ushort)((ushort)(NAN(lVar25) || NAN(lVar26)) << 10) >> 8) |
                          (byte)((ushort)((ushort)(lVar25 == lVar26) << 0xe) >> 8)) != 0x40) {
                  if (lVar25 <= (longdouble)0) {
                    local_5c = *(float *)param_5;
                    local_58 = *(float *)(param_5 + 4);
                    local_54 = *(float *)(param_5 + 8);
                    local_3b4 = *(float *)param_5;
                    local_3b8 = *(float *)(param_5 + 4);
                    local_3bc = *(float *)(param_5 + 8);
                  }
                  else {
                    local_3b4 = *(float *)param_5;
                    local_3b8 = *(float *)(param_5 + 4);
                    local_58 = local_38 * local_350 + local_3b8;
                    local_3bc = *(float *)(param_5 + 8);
                    local_5c = (float)((longdouble)local_3b4 + lVar25 * lVar28);
                    local_54 = (float)((longdouble)local_3bc + (longdouble)local_350 * lVar30);
                  }
                  lVar28 = (longdouble)local_354 * lVar28;
                  lVar25 = (longdouble)local_38 * (longdouble)local_354;
                  lVar30 = (longdouble)local_354 * lVar30;
                  lVar26 = ((longdouble)local_3b4 + lVar28) - (longdouble)local_5c;
                  lVar27 = ((longdouble)local_3b8 + lVar25) - (longdouble)local_58;
                  lVar31 = ((longdouble)local_3bc + lVar30) - (longdouble)local_54;
                  local_bc = (float)lVar26;
                  local_b8 = (float)lVar27;
                  local_b4 = (float)lVar31;
                  local_21e = in_FPUControlWord & 0xf3ff | 0x400;
                  lVar26 = ROUND(SQRT(lVar26 * lVar26 + lVar27 * lVar27 + lVar31 * lVar31));
                  local_22c = (double)lVar26;
                  local_f0 = (float)lVar26;
                  local_1ec = (float)lVar28;
                  ppIVar11 = (IObject **)(((int)ROUND(local_f0) >> 1) + 1);
                  local_1e8 = (float)lVar25;
                  lVar26 = (longdouble)_DAT_0866ebd4 / (longdouble)(int)ppIVar11;
                  local_1e4 = (float)lVar30;
                  local_1fc = (float)((longdouble)*(float *)param_5 + lVar28);
                  lVar27 = ((longdouble)*(float *)param_5 + lVar28) - (longdouble)local_5c;
                  local_1f8 = (float)(lVar25 + (longdouble)*(float *)(param_5 + 4));
                  local_1f4 = (float)((longdouble)*(float *)(param_5 + 8) + lVar30);
                  lVar28 = (lVar25 + (longdouble)*(float *)(param_5 + 4)) - (longdouble)local_58;
                  lVar25 = ((longdouble)*(float *)(param_5 + 8) + lVar30) - (longdouble)local_54;
                  local_ec = (float)lVar27;
                  local_20c = (float)lVar27;
                  local_21c = (float)lVar27;
                  local_e8 = (float)lVar28;
                  local_e4 = (float)lVar25;
                  local_208 = (float)lVar28;
                  local_204 = (float)lVar25;
                  local_218 = (float)lVar28;
                  local_214 = (float)lVar25;
                  local_1dc = (float)(lVar27 * lVar26);
                  local_398 = (IObject **)0x0;
                  local_1d8 = (float)(lVar28 * lVar26);
                  local_1d4 = (float)(lVar25 * lVar26);
                  local_6c = (float)(lVar27 * lVar26);
                  local_68 = (float)(lVar28 * lVar26);
                  local_64 = (float)(lVar25 * lVar26);
                  ppIVar22 = (IObject **)param_5;
                  if (ppIVar11 != (IObject **)0x0) {
                    do {
                      pIVar32 = (IObject *)&local_32c;
                      ppIVar15 = (IObject **)*puVar13;
                      ppIVar33 = (IObject **)0x0;
                      uVar16 = (**(code **)(*(int *)local_358 + 0x40))
                                         (local_358,&local_5c,&local_5c,&local_5c,&local_6c,
                                          &local_7c,&local_8c,local_334,local_330,pIVar32,0,ppIVar22
                                         );
                      cVar9 = (*(code *)ppIVar15[3])(puVar13,0,uVar16);
                      if (cVar9 != '\0') {
                        local_9c = local_8c;
                        local_98 = local_88;
                        local_94 = local_84;
                        local_ac = local_7c;
                        local_a8 = local_78;
                        local_a4 = local_74;
                        local_21c = local_8c - *(float *)param_5;
                        local_218 = local_88 - *(float *)(param_5 + 4);
                        local_214 = local_84 - *(float *)(param_5 + 8);
                        puVar19 = puVar19 + 1;
                        local_35c = local_214 * local_214 +
                                    local_218 * local_218 + local_21c * local_21c;
                        local_20c = local_21c;
                        local_208 = local_218;
                        local_204 = local_214;
                        local_1dc = local_21c;
                        local_1d8 = local_218;
                        local_1d4 = local_214;
                        if (puVar19 != *(undefined4 **)(this + 0xdc)) goto LAB_081a7159;
                        goto LAB_081a617c;
                      }
                      local_5c = local_6c + local_5c;
                      local_398 = (IObject **)((int)local_398 + 1);
                      local_58 = local_68 + local_58;
                      local_54 = local_64 + local_54;
                      ppIVar22 = ppIVar11;
                    } while (local_398 < ppIVar11);
                  }
                }
              }
            }
          }
          puVar19 = puVar19 + 1;
        } while (puVar19 != *(undefined4 **)(this + 0xdc));
      }
    }
    else {
      ppIVar22 = param_1;
      for (local_338 = *(ICompositeObject **)(this + 0x78);
          local_338 != (ICompositeObject *)*(int *)(this + 0x7c);
          local_338 = (ICompositeObject *)((int)local_338 + 8)) {
        local_358 = *(world **)((int)local_338 + 4);
        ppIVar11 = (IObject **)
                   (*(code *)**(undefined4 **)param_7)(param_7,local_358,local_338,local_338);
        if ((((char)ppIVar11 != '\0') &&
            (piVar12 = (int *)getGeometry(local_358,local_328,ppIVar11), piVar12 != (int *)0x0)) &&
           (puVar13 = (uint *)(**(code **)(*piVar12 + 8))
                                        (piVar12,geom::IID_IVectorCollider,ppIVar22,ppIVar22),
           puVar13 != (uint *)0x0)) {
          pfVar14 = (float *)(**(code **)(*(int *)local_358 + 0x38))(local_358);
          local_ec = *(float *)param_5 - *pfVar14;
          local_e8 = *(float *)(param_5 + 4) - pfVar14[1];
          local_e4 = *(float *)(param_5 + 8) - pfVar14[2];
          local_dc = local_ec;
          local_d8 = local_e8;
          local_d4 = local_e4;
          local_cc = local_ec;
          local_c8 = local_e8;
          local_c4 = local_e4;
          lVar25 = (longdouble)(**(code **)(*(int *)local_358 + 0x48))(local_358);
          lVar26 = (longdouble)local_cc;
          lVar27 = (longdouble)local_c8;
          lVar28 = (longdouble)local_3c;
          lVar29 = (longdouble)local_38;
          lVar30 = (longdouble)local_34;
          lVar31 = lVar26 * lVar28 + lVar27 * lVar29 + (longdouble)local_c4 * lVar30;
          lVar31 = lVar31 + lVar31;
          lVar25 = lVar31 * lVar31 -
                   ((lVar26 * lVar26 + lVar27 * lVar27 + (longdouble)local_c4 * (longdouble)local_c4
                    ) - lVar25 * lVar25) * (longdouble)_DAT_08674604;
          if (lVar25 <= (longdouble)0) {
LAB_081a69bd:
            bVar5 = false;
          }
          else {
            lVar25 = SQRT(lVar25);
            local_354 = (float)((lVar25 - lVar31) * (longdouble)_DAT_08672750);
            if (local_354 <= 0.0) goto LAB_081a69bd;
            bVar5 = true;
            local_350 = (float)((-lVar31 - lVar25) * (longdouble)_DAT_08672750);
          }
          ppIVar22 = (IObject **)param_5;
          if (((bVar5) && (local_350 < fVar8)) && (0.0 < local_354)) {
            if (local_350 < 0.0) {
              local_350 = 0.0;
            }
            if (fVar8 < local_354) {
              local_354 = fVar8;
            }
            lVar25 = (longdouble)local_350;
            lVar26 = (longdouble)local_354;
            if ((byte)(lVar25 < lVar26 |
                       (byte)((ushort)((ushort)(NAN(lVar25) || NAN(lVar26)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(lVar25 == lVar26) << 0xe) >> 8)) != 0x40) {
              if (lVar25 <= (longdouble)0) {
                local_5c = *(float *)param_5;
                local_58 = *(float *)(param_5 + 4);
                local_54 = *(float *)(param_5 + 8);
                local_3b4 = *(float *)param_5;
                local_3b8 = *(float *)(param_5 + 4);
                local_3bc = *(float *)(param_5 + 8);
              }
              else {
                local_3b4 = *(float *)param_5;
                local_3b8 = *(float *)(param_5 + 4);
                local_3bc = *(float *)(param_5 + 8);
                local_5c = (float)((longdouble)local_3b4 + lVar25 * lVar28);
                local_58 = (float)((longdouble)local_350 * lVar29 + (longdouble)local_3b8);
                local_54 = (float)((longdouble)local_3bc + (longdouble)local_350 * lVar30);
              }
              lVar29 = lVar29 * (longdouble)local_354;
              lVar28 = (longdouble)local_354 * lVar28;
              lVar30 = (longdouble)local_354 * lVar30;
              lVar25 = ((longdouble)local_3b4 + lVar28) - (longdouble)local_5c;
              lVar26 = ((longdouble)local_3b8 + lVar29) - (longdouble)local_58;
              lVar27 = ((longdouble)local_3bc + lVar30) - (longdouble)local_54;
              local_bc = (float)lVar25;
              local_b8 = (float)lVar26;
              local_b4 = (float)lVar27;
              local_220 = in_FPUControlWord & 0xf3ff | 0x400;
              lVar25 = ROUND(SQRT(lVar25 * lVar25 + lVar26 * lVar26 + lVar27 * lVar27));
              local_22c = (double)lVar25;
              local_f0 = (float)lVar25;
              local_dc = (float)lVar28;
              ppIVar15 = (IObject **)(((int)ROUND(local_f0) >> 1) + 1);
              local_d8 = (float)lVar29;
              lVar25 = (longdouble)_DAT_0866ebd4 / (longdouble)(int)ppIVar15;
              local_d4 = (float)lVar30;
              local_ec = (float)((longdouble)*(float *)param_5 + lVar28);
              lVar28 = ((longdouble)*(float *)param_5 + lVar28) - (longdouble)local_5c;
              local_e8 = (float)(lVar29 + (longdouble)*(float *)(param_5 + 4));
              local_e4 = (float)((longdouble)*(float *)(param_5 + 8) + lVar30);
              lVar27 = (lVar29 + (longdouble)*(float *)(param_5 + 4)) - (longdouble)local_58;
              lVar26 = ((longdouble)*(float *)(param_5 + 8) + lVar30) - (longdouble)local_54;
              local_1ec = (float)lVar28;
              local_1fc = (float)lVar28;
              local_20c = (float)lVar28;
              local_1e8 = (float)lVar27;
              local_1e4 = (float)lVar26;
              local_1f8 = (float)lVar27;
              local_1f4 = (float)lVar26;
              local_208 = (float)lVar27;
              local_204 = (float)lVar26;
              local_21c = (float)(lVar28 * lVar25);
              local_370 = (IObject **)0x0;
              local_218 = (float)(lVar27 * lVar25);
              local_214 = (float)(lVar26 * lVar25);
              local_6c = (float)(lVar28 * lVar25);
              local_68 = (float)(lVar27 * lVar25);
              local_64 = (float)(lVar26 * lVar25);
              ppIVar11 = (IObject **)param_5;
              local_21e = in_FPUControlWord;
              if (ppIVar15 != (IObject **)0x0) {
                do {
                  pIVar32 = (IObject *)&local_32c;
                  ppIVar22 = (IObject **)*puVar13;
                  ppIVar33 = (IObject **)0x0;
                  uVar16 = (**(code **)(*(int *)local_358 + 0x40))
                                     (local_358,&local_5c,&local_5c,&local_5c,&local_6c,&local_7c,
                                      &local_8c,local_334,local_330,pIVar32,0,ppIVar11);
                  cVar9 = (*(code *)ppIVar22[3])(puVar13,0,uVar16);
                  if (cVar9 != '\0') {
                    local_9c = local_8c;
                    local_98 = local_88;
                    local_94 = local_84;
                    local_ac = local_7c;
                    local_a8 = local_78;
                    local_a4 = local_74;
                    local_21c = local_8c - *(float *)param_5;
                    local_218 = local_88 - *(float *)(param_5 + 4);
                    local_214 = local_84 - *(float *)(param_5 + 8);
                    local_338 = (ICompositeObject *)((int)local_338 + 8);
                    local_35c = local_214 * local_214 +
                                local_218 * local_218 + local_21c * local_21c;
                    local_20c = local_21c;
                    local_208 = local_218;
                    local_204 = local_214;
                    local_1fc = local_21c;
                    local_1f8 = local_218;
                    local_1f4 = local_214;
                    if (local_338 == (ICompositeObject *)*(int *)(this + 0x7c)) goto LAB_081a617c;
                    goto LAB_081a61d0;
                  }
                  local_5c = local_6c + local_5c;
                  ppIVar22 = (IObject **)((int)local_370 + 1);
                  local_58 = local_68 + local_58;
                  local_54 = local_64 + local_54;
                  ppIVar11 = ppIVar15;
                  local_370 = ppIVar22;
                } while (ppIVar22 < ppIVar15);
              }
            }
          }
        }
      }
    }
  }
  return 0;
LAB_081a7159:
  do {
    pwVar4 = (world *)*puVar19;
    pfVar14 = (float *)(**(code **)(*(int *)pwVar4 + 0x38))(pwVar4,pIVar32,ppIVar33,ppIVar22);
    local_21c = *(float *)param_5 - *pfVar14;
    local_218 = *(float *)(param_5 + 4) - pfVar14[1];
    local_214 = *(float *)(param_5 + 8) - pfVar14[2];
    fVar2 = local_21c * local_21c;
    fVar7 = local_218 * local_218;
    fVar6 = local_214 * local_214;
    local_20c = local_21c;
    local_208 = local_218;
    local_204 = local_214;
    local_cc = local_21c;
    local_c8 = local_218;
    local_c4 = local_214;
    lVar25 = (longdouble)(**(code **)(*(int *)pwVar4 + 0x48))(pwVar4);
    lVar26 = (longdouble)(**(code **)(*(int *)pwVar4 + 0x48))(pwVar4);
    lVar27 = (longdouble)local_35c;
    lVar25 = (longdouble)(fVar6 + fVar2 + fVar7) - lVar26 * (longdouble)(float)lVar25;
    uVar24 = (ushort)(lVar25 < lVar27) << 8 | (ushort)(NAN(lVar25) || NAN(lVar27)) << 10 |
             (ushort)(lVar25 == lVar27) << 0xe;
    ppIVar11 = (IObject **)CONCAT22(extraout_var_00,uVar24);
    if (((char)(uVar24 >> 8) != '\0') &&
       (pIVar32 = (IObject *)pwVar4, ppIVar22 = ppIVar11,
       ppIVar17 = (IObject **)(*(code *)**(undefined4 **)param_7)(param_7), ppIVar33 = ppIVar11,
       (char)ppIVar17 != '\0')) {
      pIVar32 = local_328;
      ppIVar22 = ppIVar17;
      piVar12 = (int *)getGeometry(pwVar4,pIVar32,ppIVar17);
      ppIVar33 = ppIVar17;
      if ((piVar12 != (int *)0x0) &&
         (pIVar32 = geom::IID_IVectorCollider, ppIVar33 = ppIVar15, ppIVar22 = ppIVar15,
         puVar13 = (uint *)(**(code **)(*piVar12 + 8))(piVar12), puVar13 != (uint *)0x0)) {
        lVar25 = (longdouble)(**(code **)(*(int *)pwVar4 + 0x48))(pwVar4);
        lVar26 = (longdouble)local_cc;
        lVar27 = (longdouble)local_c8;
        lVar28 = (longdouble)local_c4;
        lVar30 = (longdouble)local_3c;
        lVar31 = lVar26 * lVar30 + lVar27 * (longdouble)local_38 + lVar28 * (longdouble)local_34;
        lVar31 = lVar31 + lVar31;
        lVar25 = lVar31 * lVar31 -
                 ((lVar28 * lVar28 + lVar26 * lVar26 + lVar27 * lVar27) - lVar25 * lVar25) *
                 (longdouble)_DAT_08674604;
        if (lVar25 <= (longdouble)0) {
LAB_081a78ae:
          bVar5 = false;
        }
        else {
          lVar25 = SQRT(lVar25);
          local_354 = (float)((lVar25 - lVar31) * (longdouble)_DAT_08672750);
          if (local_354 <= 0.0) goto LAB_081a78ae;
          bVar5 = true;
          local_350 = (float)((-lVar31 - lVar25) * (longdouble)_DAT_08672750);
        }
        if (((bVar5) && (local_350 < fVar8)) && (0.0 < local_354)) {
          if (local_350 < 0.0) {
            local_350 = 0.0;
          }
          if (fVar8 < local_354) {
            local_354 = fVar8;
          }
          lVar25 = (longdouble)local_350;
          lVar26 = (longdouble)local_354;
          if ((byte)(lVar25 < lVar26 |
                     (byte)((ushort)((ushort)(NAN(lVar25) || NAN(lVar26)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(lVar25 == lVar26) << 0xe) >> 8)) != 0x40) {
            if (lVar25 <= (longdouble)0) {
              local_5c = *(float *)param_5;
              local_58 = *(float *)(param_5 + 4);
              local_54 = *(float *)(param_5 + 8);
              local_3b4 = *(float *)param_5;
              local_3b8 = *(float *)(param_5 + 4);
              local_3bc = *(float *)(param_5 + 8);
              ppIVar15 = (IObject **)param_5;
            }
            else {
              local_3b4 = *(float *)param_5;
              local_3b8 = *(float *)(param_5 + 4);
              local_58 = local_38 * local_350 + local_3b8;
              local_3bc = *(float *)(param_5 + 8);
              local_54 = local_3bc + local_34 * local_350;
              local_5c = (float)((longdouble)local_3b4 + lVar25 * lVar30);
            }
            lVar30 = (longdouble)local_354 * lVar30;
            lVar25 = (longdouble)local_38 * (longdouble)local_354;
            lVar26 = (longdouble)local_34 * (longdouble)local_354;
            lVar27 = ((longdouble)local_3b4 + lVar30) - (longdouble)local_5c;
            lVar28 = ((longdouble)local_3b8 + lVar25) - (longdouble)local_58;
            lVar31 = ((longdouble)local_3bc + lVar26) - (longdouble)local_54;
            local_bc = (float)lVar27;
            local_b8 = (float)lVar28;
            local_b4 = (float)lVar31;
            local_21e = in_FPUControlWord & 0xf3ff | 0x400;
            lVar27 = ROUND(SQRT(lVar27 * lVar27 + lVar28 * lVar28 + lVar31 * lVar31));
            local_22c = (double)lVar27;
            local_f0 = (float)lVar27;
            local_ec = (float)lVar30;
            ppIVar17 = (IObject **)(((int)ROUND(local_f0) >> 1) + 1);
            local_e8 = (float)lVar25;
            lVar27 = (longdouble)_DAT_0866ebd4 / (longdouble)(int)ppIVar17;
            local_e4 = (float)lVar26;
            local_1ec = (float)((longdouble)*(float *)param_5 + lVar30);
            lVar28 = ((longdouble)*(float *)param_5 + lVar30) - (longdouble)local_5c;
            local_1e8 = (float)(lVar25 + (longdouble)*(float *)(param_5 + 4));
            local_1e4 = (float)((longdouble)*(float *)(param_5 + 8) + lVar26);
            lVar30 = (lVar25 + (longdouble)*(float *)(param_5 + 4)) - (longdouble)local_58;
            lVar25 = ((longdouble)*(float *)(param_5 + 8) + lVar26) - (longdouble)local_54;
            local_dc = (float)lVar28;
            local_1fc = (float)lVar28;
            local_20c = (float)lVar28;
            local_d8 = (float)lVar30;
            local_d4 = (float)lVar25;
            local_1f8 = (float)lVar30;
            local_1f4 = (float)lVar25;
            local_208 = (float)lVar30;
            local_204 = (float)lVar25;
            local_21c = (float)(lVar28 * lVar27);
            local_3b0 = (IObject **)0x0;
            local_218 = (float)(lVar30 * lVar27);
            local_214 = (float)(lVar25 * lVar27);
            local_6c = (float)(lVar28 * lVar27);
            local_68 = (float)(lVar30 * lVar27);
            local_64 = (float)(lVar25 * lVar27);
            ppIVar11 = ppIVar17;
            if (ppIVar17 != (IObject **)0x0) {
              do {
                pIVar32 = (IObject *)&local_32c;
                ppIVar15 = (IObject **)*puVar13;
                ppIVar33 = (IObject **)0x0;
                uVar16 = (**(code **)(*(int *)pwVar4 + 0x40))
                                   (pwVar4,&local_5c,&local_5c,&local_5c,&local_6c,&local_7c,
                                    &local_8c,local_334,local_330);
                ppIVar22 = ppIVar11;
                cVar9 = (*(code *)ppIVar15[3])(puVar13,0,uVar16);
                if (cVar9 != '\0') {
                  local_21c = local_8c - *(float *)param_5;
                  local_218 = local_88 - *(float *)(param_5 + 4);
                  local_214 = local_84 - *(float *)(param_5 + 8);
                  local_32c = local_214 * local_214 + local_218 * local_218 + local_21c * local_21c;
                  local_20c = local_21c;
                  local_208 = local_218;
                  local_204 = local_214;
                  local_1fc = local_21c;
                  local_1f8 = local_218;
                  local_1f4 = local_214;
                  if (local_32c < local_35c) {
                    local_9c = local_8c;
                    local_98 = local_88;
                    local_94 = local_84;
                    local_ac = local_7c;
                    local_a8 = local_78;
                    local_a4 = local_74;
                    local_35c = local_32c;
                    local_358 = pwVar4;
                  }
                  break;
                }
                local_5c = local_6c + local_5c;
                local_3b0 = (IObject **)((int)local_3b0 + 1);
                local_58 = local_68 + local_58;
                local_54 = local_64 + local_54;
                ppIVar11 = extraout_EDX;
              } while (local_3b0 < ppIVar17);
            }
          }
        }
      }
    }
    puVar19 = puVar19 + 1;
  } while (puVar19 != *(undefined4 **)(this + 0xdc));
  goto LAB_081a617c;
LAB_081a61d0:
  do {
    pwVar4 = *(world **)((int)local_338 + 4);
    pfVar14 = (float *)(**(code **)(*(int *)pwVar4 + 0x38))(pwVar4,pIVar32,ppIVar33,ppIVar11);
    local_20c = *(float *)param_5 - *pfVar14;
    local_208 = *(float *)(param_5 + 4) - pfVar14[1];
    local_204 = *(float *)(param_5 + 8) - pfVar14[2];
    fVar2 = local_20c * local_20c;
    fVar7 = local_208 * local_208;
    fVar6 = local_204 * local_204;
    local_1fc = local_20c;
    local_1f8 = local_208;
    local_1f4 = local_204;
    local_cc = local_20c;
    local_c8 = local_208;
    local_c4 = local_204;
    lVar25 = (longdouble)(**(code **)(*(int *)pwVar4 + 0x48))(pwVar4);
    lVar26 = (longdouble)(**(code **)(*(int *)pwVar4 + 0x48))(pwVar4);
    lVar27 = (longdouble)local_35c;
    lVar25 = (longdouble)(fVar6 + fVar2 + fVar7) - lVar26 * (longdouble)(float)lVar25;
    uVar24 = (ushort)(lVar25 < lVar27) << 8 | (ushort)(NAN(lVar25) || NAN(lVar27)) << 10 |
             (ushort)(lVar25 == lVar27) << 0xe;
    ppIVar15 = (IObject **)CONCAT22(extraout_var,uVar24);
    if (((char)(uVar24 >> 8) != '\0') &&
       (pIVar32 = (IObject *)pwVar4, ppIVar11 = ppIVar15,
       ppIVar17 = (IObject **)(*(code *)**(undefined4 **)param_7)(param_7), ppIVar33 = ppIVar15,
       (char)ppIVar17 != '\0')) {
      pIVar32 = local_328;
      ppIVar11 = ppIVar17;
      piVar12 = (int *)getGeometry(pwVar4,pIVar32,ppIVar17);
      ppIVar33 = ppIVar17;
      if ((piVar12 != (int *)0x0) &&
         (pIVar32 = geom::IID_IVectorCollider, ppIVar33 = ppIVar22, ppIVar11 = ppIVar22,
         puVar13 = (uint *)(**(code **)(*piVar12 + 8))(piVar12), puVar13 != (uint *)0x0)) {
        lVar25 = (longdouble)(**(code **)(*(int *)pwVar4 + 0x48))(pwVar4);
        lVar26 = (longdouble)local_cc;
        lVar27 = (longdouble)local_c8;
        lVar28 = (longdouble)local_3c;
        lVar30 = (longdouble)local_c4;
        lVar31 = (longdouble)local_34;
        lVar29 = lVar26 * lVar28 + lVar27 * (longdouble)local_38 + lVar30 * lVar31;
        lVar29 = lVar29 + lVar29;
        lVar25 = lVar29 * lVar29 -
                 ((lVar26 * lVar26 + lVar27 * lVar27 + lVar30 * lVar30) - lVar25 * lVar25) *
                 (longdouble)_DAT_08674604;
        if (lVar25 <= (longdouble)0) {
LAB_081a6933:
          bVar5 = false;
        }
        else {
          lVar25 = SQRT(lVar25);
          local_354 = (float)((lVar25 - lVar29) * (longdouble)_DAT_08672750);
          if (local_354 <= 0.0) goto LAB_081a6933;
          bVar5 = true;
          local_350 = (float)((-lVar29 - lVar25) * (longdouble)_DAT_08672750);
        }
        if (((bVar5) && (local_350 < fVar8)) && (0.0 < local_354)) {
          if (local_350 < 0.0) {
            local_350 = 0.0;
          }
          if (fVar8 < local_354) {
            local_354 = fVar8;
          }
          lVar25 = (longdouble)local_350;
          lVar26 = (longdouble)local_354;
          if ((byte)(lVar25 < lVar26 |
                     (byte)((ushort)((ushort)(NAN(lVar25) || NAN(lVar26)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(lVar25 == lVar26) << 0xe) >> 8)) != 0x40) {
            if (lVar25 <= (longdouble)0) {
              local_5c = *(float *)param_5;
              local_58 = *(float *)(param_5 + 4);
              local_54 = *(float *)(param_5 + 8);
              local_3b4 = *(float *)param_5;
              local_3b8 = *(float *)(param_5 + 4);
              local_3bc = *(float *)(param_5 + 8);
              ppIVar22 = (IObject **)param_5;
            }
            else {
              local_3b4 = *(float *)param_5;
              local_3b8 = *(float *)(param_5 + 4);
              local_58 = local_38 * local_350 + local_3b8;
              local_3bc = *(float *)(param_5 + 8);
              local_5c = (float)((longdouble)local_3b4 + lVar25 * lVar28);
              local_54 = (float)((longdouble)local_3bc + (longdouble)local_350 * lVar31);
            }
            lVar28 = (longdouble)local_354 * lVar28;
            lVar25 = (longdouble)local_38 * (longdouble)local_354;
            lVar31 = (longdouble)local_354 * lVar31;
            lVar26 = ((longdouble)local_3b4 + lVar28) - (longdouble)local_5c;
            lVar27 = ((longdouble)local_3b8 + lVar25) - (longdouble)local_58;
            lVar30 = ((longdouble)local_3bc + lVar31) - (longdouble)local_54;
            local_bc = (float)lVar26;
            local_b8 = (float)lVar27;
            local_b4 = (float)lVar30;
            local_21e = in_FPUControlWord & 0xf3ff | 0x400;
            lVar26 = ROUND(SQRT(lVar26 * lVar26 + lVar27 * lVar27 + lVar30 * lVar30));
            local_22c = (double)lVar26;
            local_f0 = (float)lVar26;
            local_dc = (float)lVar28;
            ppIVar17 = (IObject **)(((int)ROUND(local_f0) >> 1) + 1);
            local_d8 = (float)lVar25;
            lVar26 = (longdouble)_DAT_0866ebd4 / (longdouble)(int)ppIVar17;
            local_d4 = (float)lVar31;
            local_ec = (float)((longdouble)*(float *)param_5 + lVar28);
            lVar27 = ((longdouble)*(float *)param_5 + lVar28) - (longdouble)local_5c;
            local_e8 = (float)(lVar25 + (longdouble)*(float *)(param_5 + 4));
            local_e4 = (float)((longdouble)*(float *)(param_5 + 8) + lVar31);
            lVar28 = (lVar25 + (longdouble)*(float *)(param_5 + 4)) - (longdouble)local_58;
            lVar25 = ((longdouble)*(float *)(param_5 + 8) + lVar31) - (longdouble)local_54;
            local_1dc = (float)lVar27;
            local_1ec = (float)lVar27;
            local_1fc = (float)lVar27;
            local_1d8 = (float)lVar28;
            local_1d4 = (float)lVar25;
            local_1e8 = (float)lVar28;
            local_1e4 = (float)lVar25;
            local_1f8 = (float)lVar28;
            local_1f4 = (float)lVar25;
            local_20c = (float)(lVar27 * lVar26);
            local_384 = (IObject **)0x0;
            local_208 = (float)(lVar28 * lVar26);
            local_204 = (float)(lVar25 * lVar26);
            local_6c = (float)(lVar27 * lVar26);
            local_68 = (float)(lVar28 * lVar26);
            local_64 = (float)(lVar25 * lVar26);
            ppIVar15 = (IObject **)param_5;
            local_220 = in_FPUControlWord;
            if (ppIVar17 != (IObject **)0x0) {
              do {
                pIVar32 = (IObject *)&local_32c;
                ppIVar22 = (IObject **)*puVar13;
                ppIVar33 = (IObject **)0x0;
                uVar16 = (**(code **)(*(int *)pwVar4 + 0x40))
                                   (pwVar4,&local_5c,&local_5c,&local_5c,&local_6c,&local_7c,
                                    &local_8c,local_334,local_330);
                ppIVar11 = ppIVar15;
                cVar9 = (*(code *)ppIVar22[3])(puVar13,0,uVar16);
                if (cVar9 != '\0') {
                  local_20c = local_8c - *(float *)param_5;
                  local_208 = local_88 - *(float *)(param_5 + 4);
                  local_204 = local_84 - *(float *)(param_5 + 8);
                  local_32c = local_204 * local_204 + local_208 * local_208 + local_20c * local_20c;
                  local_1fc = local_20c;
                  local_1f8 = local_208;
                  local_1f4 = local_204;
                  local_1dc = local_20c;
                  local_1d8 = local_208;
                  local_1d4 = local_204;
                  if (local_32c < local_35c) {
                    local_9c = local_8c;
                    local_98 = local_88;
                    local_94 = local_84;
                    local_ac = local_7c;
                    local_a8 = local_78;
                    local_a4 = local_74;
                    local_35c = local_32c;
                    local_358 = pwVar4;
                  }
                  break;
                }
                local_5c = local_6c + local_5c;
                local_384 = (IObject **)((int)local_384 + 1);
                local_58 = local_68 + local_58;
                local_54 = local_64 + local_54;
                ppIVar15 = ppIVar17;
              } while (local_384 < ppIVar17);
            }
          }
        }
      }
    }
    local_338 = (ICompositeObject *)((int)local_338 + 8);
  } while (local_338 != (ICompositeObject *)*(int *)(this + 0x7c));
LAB_081a617c:
  *param_1 = (IObject *)local_358;
  *(float *)param_2 = local_9c;
  *(float *)(param_2 + 4) = local_98;
  *(float *)(param_2 + 8) = local_94;
  *(undefined4 *)param_3 = local_ac;
  *(undefined4 *)(param_3 + 4) = local_a8;
  *(undefined4 *)(param_3 + 8) = local_a4;
  return 1;
}

