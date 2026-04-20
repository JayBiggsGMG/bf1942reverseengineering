// Original: predicate
// Cleaned: predicate
// Address: 0x08162B60


/* dice::bf::(anonymous namespace)::ExplosionPredicator::predicate(dice::ref2::world::IObject*) */

bool __thiscall
dice::bf::(anonymous_namespace)::ExplosionPredicator::predicate
          (ExplosionPredicator *this,IObject *param_1)

{
  int *piVar1;
  IObject *pIVar2;
  int iVar3;
  ICompositeObject *pIVar4;
  bool bVar5;
  
  pIVar4 = (ICompositeObject *)0x0;
  if (param_1 != (IObject *)0x0) {
    pIVar4 = (ICompositeObject *)
             (**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_ICompositeObject);
  }
  pIVar2 = param_1;
  if (pIVar4 != (ICompositeObject *)0x0) {
    pIVar2 = (IObject *)ref2::world::getRootParent(pIVar4);
  }
  if (pIVar2 == *(IObject **)(this + 4)) {
    bVar5 = false;
  }
  else {
    if (((param_1 != (IObject *)0x0) && (piVar1 = *(int **)(param_1 + 0x4c), piVar1 != (int *)0x0))
       && (iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar3 == ref2::world::CID_BFSoldierTemplate
          )) {
      return false;
    }
    bVar5 = (*(uint *)(param_1 + 4) & *(uint *)(this + 8)) == *(uint *)(this + 8);
  }
  return bVar5;
}

