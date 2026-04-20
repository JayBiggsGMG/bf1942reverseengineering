// Original: dropKit
// Cleaned: dropKit
// Address: 0x08280900


/* dice::ref2::world::BFSoldier::dropKit() */

undefined4 __thiscall dice::ref2::world::BFSoldier::dropKit(BFSoldier *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  Debug *pDVar4;
  Debug *pDVar5;
  float *pfVar6;
  string *psVar7;
  ostream *poVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  int iVar10;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar11;
  Debug *pDVar12;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar13;
  Debug *pDVar14;
  float *pfVar15;
  longdouble lVar16;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar17;
  Debug **ppDVar18;
  Debug *pDVar19;
  undefined1 *puVar20;
  Debug *pDVar21;
  allocator *paVar22;
  float local_28c;
  int *local_288;
  undefined4 local_284;
  undefined4 local_280;
  Debug *local_27c;
  Debug *local_278;
  undefined4 local_274;
  Debug *local_270;
  Debug local_26c [16];
  ostream local_25c [224];
  Debug *local_17c;
  float local_178;
  float local_174;
  Debug *local_16c;
  float local_168;
  undefined4 local_164;
  Debug *local_15c;
  float local_158;
  float local_154;
  Debug *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  Debug *local_13c [4];
  float local_12c [4];
  Debug *local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  Debug *local_fc;
  float local_f8;
  undefined4 local_f4;
  Debug *local_4c;
  float local_48;
  undefined4 local_44;
  Debug *local_3c;
  undefined1 local_20 [16];
  
  iVar10 = *(int *)(this + 0x4c);
  if (*(int *)(this + 0x408) == -1) goto LAB_082811d3;
  piVar2 = (int *)(**(code **)(*objectManager + 0x20))(objectManager,*(int *)(this + 0x408));
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(**(code **)(*objectManager + 0x24))
                              (objectManager,*(undefined4 *)(this + 0x408));
    local_288 = (int *)0x0;
    uVar9 = extraout_ECX_01;
    if (piVar2 != (int *)0x0) goto LAB_0828093c;
  }
  else {
LAB_0828093c:
    local_288 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,piVar2,piVar2);
    uVar9 = extraout_ECX;
  }
  if (local_288 != (int *)0x0) {
    if ((*(int *)(this + 0x3b8) != -1) &&
       (iVar3 = (**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),uVar9,uVar9),
       iVar3 != 0)) {
      (**(code **)(*(int *)this + 0xf0))(this,*(undefined4 *)(this + 0x3b8),iVar3,iVar3);
    }
    iVar11 = 0;
    iVar3 = *(int *)(iVar10 + 0x2d4);
    if (0 < iVar3) {
      do {
        if (iVar11 != 7) {
          *(undefined4 *)(iVar11 * 4 + *(int *)(this + 0x3ac)) = 0xffffffff;
          iVar3 = *(int *)(iVar10 + 0x2d4);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar3);
    }
    pDVar14 = (Debug *)0x0;
    local_270 = *(Debug **)(this + 0x110);
    pDVar4 = *(Debug **)(this + 0x114);
    pDVar12 = pDVar14;
    if (local_270 != pDVar4) {
      do {
        pDVar14 = *(Debug **)local_270;
        iVar10 = (**(code **)(**(int **)(pDVar14 + 0x4c) + 0xc))(*(int **)(pDVar14 + 0x4c));
        if (iVar10 != CID_FlagTemplate) {
          iVar10 = *(int *)(pDVar14 + 0x50);
          uVar9 = 0;
          if (iVar10 != 0) {
            uVar9 = (**(code **)(*(int *)this + 0x84))(this,pDVar14,iVar10,iVar10);
          }
          (**(code **)(*local_288 + 0x80))(local_288,pDVar14,uVar9,uVar9);
          pDVar14 = pDVar12;
        }
        local_270 = local_270 + 4;
        pDVar4 = *(Debug **)(this + 0x114);
        pDVar12 = pDVar14;
      } while (local_270 != pDVar4);
    }
    pvVar13 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
              (this + 0x110);
    pDVar12 = *(Debug **)(this + 0x110);
    local_274 = 0;
    if (*(int *)(this + 0x114) - (int)pDVar12 >> 2 == 0) {
      pDVar19 = (Debug *)&local_274;
      pDVar21 = (Debug *)0x0;
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert(pvVar13,pDVar4,0,pDVar19);
    }
    else {
      pvVar17 = pvVar13;
      pDVar21 = pDVar12;
      pDVar19 = pDVar4;
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
                (local_20,pvVar13,pDVar12,pDVar4);
      pDVar4 = (Debug *)pvVar17;
    }
    pDVar5 = pDVar19;
    if (pDVar14 != (Debug *)0x0) {
      pDVar5 = *(Debug **)(this + 0x114);
      local_278 = pDVar14;
      if (pDVar5 == *(Debug **)(this + 0x118)) {
        pDVar21 = (Debug *)&local_278;
        pDVar14 = *(Debug **)(this + 0x114);
        pDVar4 = pDVar14;
        std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
        _M_insert_aux(pvVar13,pDVar14,pDVar21,pDVar5);
      }
      else {
        iVar10 = 0;
        if (pDVar5 != (Debug *)0x0) {
          *(Debug **)pDVar5 = pDVar14;
          iVar10 = *(int *)(this + 0x114);
        }
        *(int *)(this + 0x114) = iVar10 + 4;
        pDVar5 = pDVar19;
      }
    }
    local_3c = (Debug *)**(int **)(this + 0x404);
    local_4c = *(Debug **)(this + 0x404);
    if (local_3c != local_4c) {
      do {
        pDVar19 = *(Debug **)(local_3c + 8);
        piVar2 = (int *)(**(code **)(*(int *)this + 0x7c))(this,pDVar4,pDVar21,pDVar5);
        pDVar4 = (Debug *)0x0;
        if (piVar2 != (int *)0x0) {
          pDVar4 = (Debug *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,pDVar12,pDVar12);
        }
        while (pDVar4 != (Debug *)0x0) {
          pDVar12 = pDVar4;
          if (*(Debug **)(pDVar4 + 0x48) == pDVar19) goto LAB_08280add;
          piVar2 = *(int **)(pDVar4 + 0x54);
          pDVar4 = (Debug *)0x0;
          if (piVar2 != (int *)0x0) {
            pDVar4 = (Debug *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,pDVar14,pDVar14);
          }
        }
        pDVar12 = (Debug *)0x0;
LAB_08280add:
        local_27c = pDVar12;
        if (pDVar12 == (Debug *)0x0) {
          pDVar12 = local_26c;
          std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
          paVar22 = (allocator *)&local_14c;
          puVar20 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar22);
          Debug::Debug(pDVar12,4,&local_15c,0,&local_17c,puVar20,paVar22,pDVar4);
          poVar8 = std::operator<<(local_25c,"kitpart not found connected to soldier, objectId:");
          pDVar21 = *(Debug **)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc);
          if ((((uint)pDVar21 & 0x40) == 0) &&
             (pDVar21 = (Debug *)((uint)pDVar21 & 8), pDVar21 == (Debug *)0x0)) {
            pDVar5 = pDVar21;
            std::ostream::operator<<(poVar8,(long)pDVar19);
          }
          else {
            pDVar5 = pDVar21;
            std::ostream::operator<<(poVar8,(ulong)pDVar19);
          }
          Debug::~Debug(pDVar12);
          LOCK();
          pDVar4 = local_15c + -4;
          iVar10 = *(int *)pDVar4;
          *(int *)pDVar4 = *(int *)pDVar4 + -1;
          UNLOCK();
          if (iVar10 < 1) {
            pDVar19 = (Debug *)local_13c;
            pDVar21 = local_15c;
            pDVar5 = local_15c;
            std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
          }
          LOCK();
          pDVar4 = local_17c + -4;
          iVar10 = *(int *)pDVar4;
          *(int *)pDVar4 = *(int *)pDVar4 + -1;
          UNLOCK();
          if (iVar10 < 1) {
            pDVar19 = (Debug *)local_13c;
            pDVar21 = pDVar14;
            pDVar5 = pDVar14;
            std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
          }
        }
        else {
          pDVar5 = (Debug *)(**(code **)(*(int *)this + 0x170))(this,pDVar12,pDVar19,pDVar19);
          if ((char)pDVar5 == '\0') {
            psVar7 = (string *)
                     (**(code **)(**(int **)(local_27c + 0x4c) + 0x14))(*(int **)(local_27c + 0x4c))
            ;
            std::string::string((string *)&local_4c,"",(allocator *)&local_14c);
            std::string::string((string *)&local_15c,"",(allocator *)&local_16c);
            Debug::Debug((Debug *)local_13c,4,&local_15c,0,&local_4c);
            poVar8 = std::operator<<((ostream *)local_12c,"kitpart not found connected to soldier: "
                                    );
            std::operator<<(poVar8,psVar7);
            Debug::~Debug((Debug *)local_13c);
            LOCK();
            pDVar4 = local_15c + -4;
            iVar10 = *(int *)pDVar4;
            *(int *)pDVar4 = *(int *)pDVar4 + -1;
            UNLOCK();
            if (iVar10 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
            }
            LOCK();
            pDVar4 = local_4c + -4;
            pDVar5 = *(Debug **)pDVar4;
            *(int *)pDVar4 = *(int *)pDVar4 + -1;
            UNLOCK();
            if ((int)pDVar5 < 1) {
              pDVar5 = (Debug *)std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
            }
          }
          pDVar21 = (Debug *)0x0;
          pDVar14 = (Debug *)0x1;
          pDVar12 = local_27c;
          (**(code **)(*(int *)local_27c + 0x2c))();
          pDVar19 = local_27c;
          (**(code **)(*local_288 + 0x80))(local_288);
          cVar1 = KitPart::isActiveKitPart((KitPart *)local_27c);
          if (cVar1 != '\0') {
            pDVar12 = (Debug *)&local_27c;
            local_15c = (Debug *)**(undefined4 **)(this + 0x11c);
            local_16c = *(Debug **)(this + 0x11c);
            local_4c = local_15c;
            if (local_15c != local_16c) {
              pDVar4 = *(Debug **)(local_15c + 8);
              while ((pDVar4 != local_27c && (local_4c = *(Debug **)local_4c, local_4c != local_16c)
                     )) {
                pDVar4 = *(Debug **)(local_4c + 8);
              }
            }
            local_17c = local_4c;
            local_14c = local_16c;
            local_13c[0] = local_16c;
            if (local_4c != local_16c) {
              local_14c = local_4c;
              pDVar4 = *(Debug **)local_4c;
              pDVar21 = *(Debug **)(local_4c + 4);
              *(Debug **)(pDVar4 + 4) = pDVar21;
              *(Debug **)pDVar21 = pDVar4;
              pDVar19 = (Debug *)0xc;
              pDVar5 = pDVar21;
              std::__default_alloc_template<true,0>::deallocate(local_4c,0xc);
              local_15c = pDVar4;
            }
            ActiveKitPart::handleDrop();
          }
        }
        local_17c = local_3c;
        local_3c = *(Debug **)local_3c;
        local_4c = *(Debug **)(this + 0x404);
        pDVar4 = pDVar19;
      } while (local_3c != local_4c);
    }
    std::_List_base<int,std::allocator<int>>::clear
              ((_List_base<int,std::allocator<int>> *)(this + 0x404));
    pfVar6 = (float *)(**(code **)(*(int *)this + 0x40))(this);
    pfVar15 = local_12c;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar15 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar15 = pfVar15 + 1;
    }
    local_17c = (Debug *)0x0;
    local_178 = 0.0;
    local_174 = 0.0;
    lVar16 = (longdouble)
             (**(code **)(*geom::terrainBase + 0x54))
                       (geom::terrainBase,local_fc,local_f4,&local_17c);
    local_16c = (Debug *)0x0;
    local_168 = 0.0;
    local_148 = 0xc47a0000;
    local_164 = 0;
    local_15c = (Debug *)0x0;
    local_158 = 0.0;
    local_28c = (float)(lVar16 - (longdouble)local_f8);
    local_284 = 0;
    local_154 = 0.0;
    local_14c = (Debug *)0x0;
    local_280 = 0;
    local_144 = 0;
    ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_13c,0x2000200);
    local_4c = local_fc;
    local_48 = local_f8;
    local_44 = local_f4;
    local_13c[0] = (Debug *)&PTR_predicate_086dc9b0;
    ppDVar18 = &local_4c;
    cVar1 = (**(code **)(*objectManager + 0x48))
                      (objectManager,&local_284,&local_16c,&local_15c,&local_280,ppDVar18,&local_14c
                       ,local_13c);
    if ((cVar1 != '\0') && (ABS(local_168 - local_f8) < ABS(local_28c))) {
      local_17c = local_15c;
      local_178 = local_158;
      local_174 = local_154;
      local_28c = local_168 - local_f8;
    }
    local_11c = local_17c;
    piVar2 = (int *)0x0;
    local_118 = local_178;
    local_f8 = local_f8 + local_28c;
    local_114 = local_174;
    local_10c = local_12c[1] * local_174 - local_12c[2] * local_178;
    local_104 = local_12c[0] * local_178 - local_12c[1] * (float)local_17c;
    local_108 = local_12c[2] * (float)local_17c - local_12c[0] * local_174;
    local_12c[1] = local_174 * local_10c - local_104 * (float)local_17c;
    local_12c[0] = local_178 * local_104 - local_174 * local_108;
    local_12c[2] = (float)local_17c * local_108 - local_178 * local_10c;
    if (local_288 != (int *)0x0) {
      ppDVar18 = IID_IItemObject;
      piVar2 = (int *)(**(code **)(*local_288 + 8))(local_288,IID_IItemObject,0,0);
    }
    (**(code **)(*piVar2 + 0x24))(piVar2);
    (**(code **)(*local_288 + 0x44))(local_288,local_12c);
    piVar2 = (int *)0x0;
    if (local_288 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*local_288 + 8))
                                (local_288,IID_IItemObject,extraout_ECX_00,extraout_ECX_00);
    }
    (**(code **)(*piVar2 + 0x14))(piVar2,0xffffffff,ppDVar18,ppDVar18);
    *(undefined4 *)(this + 0x408) = 0xffffffff;
    iVar10 = getRootParent((ICompositeObject *)this);
    piVar2 = *(int **)(iVar10 + 0x58);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))(piVar2);
    }
    *(undefined4 *)(this + 0x3b8) = 0xffffffff;
    return 1;
  }
LAB_082811d3:
  iVar10 = getRootParent((ICompositeObject *)this);
  piVar2 = *(int **)(iVar10 + 0x58);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x30))(piVar2);
  }
  return 0;
}

