// Original: findEntryPoint
// Cleaned: findEntryPoint
// Address: 0x08194FC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::findEntryPoint(dice::ref2::world::IPlayer*, dice::ref2::Pos3 const&, float) */

int dice::ref2::world::findEntryPoint(IPlayer *param_1,Pos3 *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  IObject **ppIVar5;
  int iVar6;
  BaseVector3 *pBVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  float fVar11;
  float local_44;
  IObject **local_2c;
  IObject **local_28;
  int local_24;
  
  local_2c = (IObject **)0x0;
  local_28 = (IObject **)0x0;
  local_24 = 0;
  iVar4 = *objectTemplateManager;
  uVar1 = (**(code **)(*(int *)param_1 + 0x44))(param_1);
  uVar8 = IID_IEntryPointObject;
  uVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  piVar3 = (int *)(**(code **)(iVar4 + 0x3c))(objectTemplateManager,uVar2,uVar8,uVar1);
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 8))(piVar3,IID_IEntryPointObject,param_1,param_1);
  }
  iVar9 = 0;
  (**(code **)(*objectManager + 0x30))(objectManager,param_2,param_3,&local_2c,0);
  local_44 = _DAT_08674b9c;
  ppIVar5 = local_2c;
  uVar8 = extraout_EDX;
  if (local_2c != local_28) {
    do {
      uVar10 = (**(code **)(*(int *)*ppIVar5 + 8))(*ppIVar5,IID_IEntryPointObject,uVar8,uVar8);
      uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar6 = (int)uVar10;
      if ((iVar6 != 0) && (iVar6 != iVar4)) {
        pBVar7 = (BaseVector3 *)(**(code **)(*(int *)*ppIVar5 + 0x38))(*ppIVar5);
        fVar11 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                           ((BaseVector3 *)param_2,pBVar7);
        uVar8 = extraout_EDX_00;
        if (fVar11 < local_44) {
          iVar9 = iVar6;
          local_44 = fVar11;
        }
      }
      ppIVar5 = ppIVar5 + 1;
    } while (ppIVar5 != local_28);
  }
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return iVar9;
}

