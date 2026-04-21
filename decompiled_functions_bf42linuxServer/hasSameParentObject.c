// Original: hasSameParentObject
// Cleaned: hasSameParentObject
// Address: 0x084A6820


/* dice::bf::ai::IAIObject::hasSameParentObject(dice::bf::ai::IAIObject const*) const */

bool __thiscall dice::bf::ai::IAIObject::hasSameParentObject(IAIObject *this,IAIObject *param_1)

{
  int *piVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  bool bVar5;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x10))(this);
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
  bVar5 = true;
  if (piVar1 != piVar2) {
    pIVar3 = (ICompositeObject *)0x0;
    uVar4 = extraout_ECX;
    if (piVar1 != (int *)0x0) {
      pIVar3 = (ICompositeObject *)
               (**(code **)(*piVar1 + 8))
                         (piVar1,ref2::world::IID_ICompositeObject,extraout_ECX,extraout_ECX);
      uVar4 = extraout_ECX_00;
    }
    if (pIVar3 != (ICompositeObject *)0x0) {
      piVar1 = (int *)ref2::world::getRootParent(pIVar3);
      uVar4 = extraout_ECX_01;
    }
    bVar5 = false;
    if (piVar1 != (int *)0x0) {
      pIVar3 = (ICompositeObject *)0x0;
      if (piVar2 != (int *)0x0) {
        pIVar3 = (ICompositeObject *)
                 (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_ICompositeObject,uVar4,uVar4);
      }
      if (pIVar3 != (ICompositeObject *)0x0) {
        piVar2 = (int *)ref2::world::getRootParent(pIVar3);
      }
      bVar5 = piVar1 == piVar2;
    }
  }
  return bVar5;
}

