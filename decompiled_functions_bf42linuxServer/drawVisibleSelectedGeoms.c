// Original: drawVisibleSelectedGeoms
// Cleaned: drawVisibleSelectedGeoms
// Address: 0x0819EE10


/* dice::ref2::world::ObjectDrawer::drawVisibleSelectedGeoms(float) */

void dice::ref2::world::ObjectDrawer::drawVisibleSelectedGeoms(float param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  IObject *pIVar8;
  IObject *pIVar9;
  undefined4 local_30;
  undefined **local_2c [7];
  
  if (drawVisibleSelectedGeoms(float)::objectVec == '\0') {
    drawVisibleSelectedGeoms(float)::objectVec = (undefined4 *)0x0;
    DAT_08726d8c = (undefined4 *)0x0;
    DAT_08726d90 = 0;
    drawVisibleSelectedGeoms(float)::objectVec = '\x01';
    atexit(::__tcf_0);
  }
  iVar6 = (int)DAT_08726d8c - (int)drawVisibleSelectedGeoms(float)::objectVec >> 2;
  local_30 = 0;
  if (iVar6 == 0) {
    iVar4 = std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
            _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                            *)&drawVisibleSelectedGeoms(float)::objectVec,DAT_08726d8c,0,&local_30);
  }
  else {
    memmove(drawVisibleSelectedGeoms(float)::objectVec,DAT_08726d8c,0);
    iVar4 = iVar6 * 4;
    DAT_08726d8c = DAT_08726d8c + -iVar6;
  }
  uVar7 = 2;
  iVar6 = iVar4;
  ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_2c,2);
  local_2c[0] = &PTR_predicate_086cde68;
  uVar7 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x6c))
                    (*(int **)((int)param_1 + 0x20),uVar7,iVar4,iVar6);
  pIVar8 = (IObject *)0x0;
  (**(code **)(*objectManager + 0x3c))
            (objectManager,uVar7,&drawVisibleSelectedGeoms(float)::objectVec,local_2c,1,0);
  puVar3 = drawVisibleSelectedGeoms(float)::objectVec;
  uVar7 = extraout_ECX;
  puVar5 = DAT_08726d8c;
  if (drawVisibleSelectedGeoms(float)::objectVec != DAT_08726d8c) {
    do {
      pIVar9 = (IObject *)*puVar3;
      piVar1 = *(int **)(pIVar9 + 0x5c);
      if ((piVar1 != (int *)0x0) &&
         ((iVar2 = (**(code **)(*piVar1 + 8))(piVar1,geom::IID_IStandardMesh,uVar7,uVar7),
          iVar2 != 0 ||
          (pIVar8 = geom::IID_ITreeMesh, iVar4 = extraout_ECX_00, iVar6 = extraout_ECX_00,
          iVar2 = (**(code **)(*piVar1 + 8))
                            (piVar1,geom::IID_ITreeMesh,extraout_ECX_00,extraout_ECX_00),
          uVar7 = extraout_ECX_01, puVar5 = DAT_08726d8c, iVar2 != 0)))) {
        iVar6 = iVar2;
        addObject((ObjectDrawer *)param_1,pIVar9);
        uVar7 = extraout_ECX_02;
        puVar5 = DAT_08726d8c;
        pIVar8 = pIVar9;
        iVar4 = iVar2;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != puVar5);
  }
  uVar7 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x6c))
                    (*(int **)((int)param_1 + 0x20),pIVar8,iVar4,iVar6);
  (**(code **)(*objectManager + 0x40))
            (objectManager,uVar7,&drawVisibleSelectedGeoms(float)::objectVec,local_2c,1,0);
  puVar3 = drawVisibleSelectedGeoms(float)::objectVec;
  uVar7 = extraout_ECX_03;
  puVar5 = DAT_08726d8c;
  if (drawVisibleSelectedGeoms(float)::objectVec != DAT_08726d8c) {
    do {
      pIVar8 = (IObject *)*puVar3;
      piVar1 = *(int **)(pIVar8 + 0x5c);
      if ((piVar1 != (int *)0x0) &&
         ((iVar6 = (**(code **)(*piVar1 + 8))(piVar1,geom::IID_IStandardMesh,uVar7,uVar7),
          iVar6 != 0 ||
          (iVar6 = (**(code **)(*piVar1 + 8))
                             (piVar1,geom::IID_ITreeMesh,extraout_ECX_04,extraout_ECX_04),
          uVar7 = extraout_ECX_05, puVar5 = DAT_08726d8c, iVar6 != 0)))) {
        addObject((ObjectDrawer *)param_1,pIVar8);
        uVar7 = extraout_ECX_06;
        puVar5 = DAT_08726d8c;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != puVar5);
  }
  draw((ObjectDrawer *)param_1);
  return;
}

