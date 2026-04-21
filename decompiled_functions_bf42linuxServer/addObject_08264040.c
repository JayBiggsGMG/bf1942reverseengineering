// Original: addObject
// Cleaned: addObject
// Address: 0x08264040


/* dice::ref2::world::ResponsePhysicsManager::addObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ResponsePhysicsManager::addObject(ResponsePhysicsManager *this,IObject *param_1)

{
  IResponsePhysics *this_00;
  int iVar1;
  ResponsePhysicsList *pRVar2;
  
  this_00 = *(IResponsePhysics **)(param_1 + 100);
  if (this_00 != (IResponsePhysics *)0x0) {
    iVar1 = (**(code **)(*(int *)this_00 + 100))(this_00);
    if (iVar1 == CID_ResponsePhysics) {
      pRVar2 = (ResponsePhysicsList *)(this + 0xc);
    }
    else {
      iVar1 = (**(code **)(*(int *)this_00 + 100))(this_00);
      if (iVar1 != CID_PointResponsePhysics) {
        (**(code **)(*(int *)this_00 + 100))(this_00);
        return;
      }
      pRVar2 = (ResponsePhysicsList *)(this + 0x14);
    }
    IResponsePhysics::pushBackOnList(this_00,pRVar2);
  }
  return;
}

