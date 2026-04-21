// Original: createObject
// Cleaned: createObject
// Address: 0x08458450


/* dice::ref2::tool::ObjectTemplateAdm::createObject(dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Pos3 const&, dice::ref2::Vec3 const&) */

int * __thiscall
dice::ref2::tool::ObjectTemplateAdm::createObject
          (ObjectTemplateAdm *this,IObjectTemplate *param_1,Pos3 *param_2,Vec3 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  IObject *pIVar5;
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  undefined1 extraout_DL_01;
  undefined1 uVar6;
  BaseMatrix4 *pBVar7;
  BaseMatrix4 local_12c [256];
  undefined1 *local_2c;
  
  uVar6 = 0x38;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c = &DAT_0871273c;
  if (param_1 != (IObjectTemplate *)0x0) {
    (**(code **)(*world::objectTemplateManager + 0x44))(world::objectTemplateManager,param_1,1,1);
    iVar1 = (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
    uVar6 = extraout_DL;
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*world::objectTemplateManager + 0x40))
                                (world::objectTemplateManager);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))(piVar2);
      pIVar5 = (IObject *)0x0;
      uVar6 = extraout_DL_00;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))(piVar2,param_2,piVar2,piVar2);
        piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,world::IID_ICompositeObject);
        if ((piVar3 == (int *)0x0) || (piVar3[0x14] == 0)) {
          puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x40))(piVar2);
        }
        else {
          puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x74))(piVar3);
        }
        pBVar7 = local_12c;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pBVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          pBVar7 = pBVar7 + 4;
        }
        pBVar7 = local_12c;
        setRotation<float>(local_12c,(BaseVector3 *)param_3);
        world::setTransformation((IObject *)pBVar7,(Mat4 *)param_3);
        iVar1 = *piVar2;
        getMoveObjectToCameraMatrix((IObject *)local_12c);
        (**(code **)(iVar1 + 0x44))(piVar2,local_12c);
        (**(code **)(*piVar2 + 0x2c))(piVar2,0x40000,0);
        pIVar5 = (IObject *)(**(code **)(*piVar2 + 0x14))(piVar2);
        uVar6 = extraout_DL_01;
      }
      activateObject(pIVar5,(bool)uVar6);
      LOCK();
      piVar3 = (int *)(local_2c + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (0 < iVar1) {
        return piVar2;
      }
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
      return piVar2;
    }
  }
  activateObject((IObject *)this,(bool)uVar6);
  LOCK();
  piVar2 = (int *)(local_2c + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  return (int *)0x0;
}

