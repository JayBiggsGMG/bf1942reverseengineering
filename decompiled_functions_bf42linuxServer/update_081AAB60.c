// Original: update
// Cleaned: update
// Address: 0x081AAB60


/* dice::ref2::world::ObjectPriorityCalculator::update() */

void dice::ref2::world::ObjectPriorityCalculator::update(void)

{
  float fVar1;
  IObject *pIVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  undefined4 extraout_ECX_02;
  IObject **ppIVar8;
  longdouble lVar9;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  IObject **local_2c;
  IObject **local_28;
  int local_24;
  
  local_2c = (IObject **)0x0;
  local_28 = (IObject **)0x0;
  local_24 = 0;
  lVar9 = (longdouble)(**(code **)(*rend::renderView + 0x34))(rend::renderView);
  fVar1 = (float)(lVar9 + lVar9);
  iVar4 = (**(code **)(*rend::renderView + 0x5c))(rend::renderView);
  local_4c = *(float *)(iVar4 + 0x30);
  local_48 = *(float *)(iVar4 + 0x34);
  local_44 = *(float *)(iVar4 + 0x38);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  (**(code **)(*objectManager + 0x30))(objectManager,&local_4c,fVar1,&local_2c,0);
  uVar7 = extraout_ECX;
  ppIVar8 = local_2c;
  if (local_2c != local_28) {
    do {
      pIVar2 = *ppIVar8;
      piVar5 = (int *)(**(code **)(*(int *)pIVar2 + 0x28))
                                (pIVar2,geom::IID_IGeometry,io::IID_IResourcePriority,uVar7);
      uVar7 = extraout_ECX_00;
      if (piVar5 != (int *)0x0) {
        pfVar6 = (float *)(**(code **)(*(int *)pIVar2 + 0x38))(pIVar2);
        local_4c = *pfVar6;
        local_48 = pfVar6[1];
        local_44 = pfVar6[2];
        fVar3 = SQRT((local_44 - local_34) * (local_44 - local_34) +
                     (local_4c - local_3c) * (local_4c - local_3c) +
                     (local_48 - local_38) * (local_48 - local_38));
        uVar7 = extraout_ECX_01;
        if (fVar3 < fVar1) {
          (**(code **)(*piVar5 + 0xc))(piVar5,fVar1 / fVar3);
          uVar7 = extraout_ECX_02;
        }
      }
      ppIVar8 = ppIVar8 + 1;
    } while (ppIVar8 != local_28);
  }
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return;
}

