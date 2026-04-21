/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::createObject
 * Entry: 0020f9f8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::createObject(dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Pos3 const&, dice::ref2::Vec3 const&) */

IObject * __thiscall
dice::ref2::tool::ObjectTemplateAdm::createObject
          (ObjectTemplateAdm *this,IObjectTemplate *param_1,Pos3 *param_2,Vec3 *param_3)

{
  int iVar1;
  int *piVar2;
  IObject *pIVar3;
  Mat4 *pMVar4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  IObject aIStack_a0 [64];
  Mat4 aMStack_60 [96];
  
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  if (param_1 == (IObjectTemplate *)0x0) {
    activateObject(this,0,0);
    std::string::~string((string *)&local_b0);
    pIVar3 = (IObject *)0x0;
  }
  else {
    (**(code **)(*world::objectTemplateManager + 0x44))();
    iVar1 = (**(code **)(*world::objectTemplateManager + 0x40))();
    if (iVar1 == 0) {
      activateObject(this,0,0);
      std::string::~string((string *)&local_b0);
      pIVar3 = (IObject *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*world::objectTemplateManager + 0x40))();
      pIVar3 = (IObject *)(**(code **)(*piVar2 + 0x2c))();
      if (pIVar3 != (IObject *)0x0) {
        (**(code **)(*(int *)pIVar3 + 0x34))(pIVar3,param_2);
        pMVar4 = (Mat4 *)world::getTransformation(pIVar3);
        Mat4::Mat4(aMStack_60,pMVar4);
        setRotation<float>(aMStack_60,param_3);
        world::setTransformation(pIVar3,aMStack_60);
        getMoveObjectToCameraMatrix(aIStack_a0);
        (**(code **)(*(int *)pIVar3 + 0x3c))(pIVar3,aIStack_a0);
        (**(code **)(*(int *)pIVar3 + 0x24))(pIVar3,0x40000,0);
        (**(code **)(*(int *)pIVar3 + 0xc))(pIVar3);
        if (pIVar3 != (IObject *)0x0) {
          (**(code **)(*(int *)pIVar3 + 8))(pIVar3,&DAT_0000c378);
        }
      }
      activateObject(this,pIVar3,0);
      std::string::~string((string *)&local_b0);
    }
  }
  return pIVar3;
}


