/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::getNextToCheck
 * Entry: 0003a314
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::getNextToCheck() */

undefined4 __thiscall dice::ref2::world::ResponsePhysics::getNextToCheck(ResponsePhysics *this)

{
  IObject *pIVar1;
  ResponsePhysics *pRVar2;
  undefined4 *puVar3;
  
  if ((this[0xd1] != (ResponsePhysics)0x0) && (*(int *)(*(int *)(this + 0x10) + 0x50) == 0)) {
    this[0xd1] = (ResponsePhysics)0x0;
    if (DAT_0097fa74 != 0) {
      DAT_0097fa74 = 0;
    }
    LodObject::m_forceHighestLod = 1;
    pIVar1 = (IObject *)(**(code **)(**(int **)(this + 0x10) + 0x74))();
    addToTmpResponseList(this,pIVar1);
    LodObject::m_forceHighestLod = 0;
    pRVar2 = this;
    for (puVar3 = DAT_0097fa70; puVar3 != DAT_0097fa70 + DAT_0097fa74; puVar3 = puVar3 + 1) {
      (**(code **)(*(int *)pRVar2 + 0x48))(pRVar2,*puVar3);
      pRVar2 = (ResponsePhysics *)*puVar3;
    }
    (**(code **)(*(int *)pRVar2 + 0x48))(pRVar2,0);
  }
  return *(undefined4 *)(this + 0xd4);
}


