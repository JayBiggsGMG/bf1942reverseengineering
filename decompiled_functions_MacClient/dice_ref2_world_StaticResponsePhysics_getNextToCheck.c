/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::getNextToCheck
 * Entry: 00040910
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::getNextToCheck() */

undefined4 __thiscall
dice::ref2::world::StaticResponsePhysics::getNextToCheck(StaticResponsePhysics *this)

{
  IObject *pIVar1;
  StaticResponsePhysics *pSVar2;
  undefined4 *puVar3;
  
  if ((this[0x18] != (StaticResponsePhysics)0x0) && (*(int *)(*(int *)(this + 0x10) + 0x50) == 0)) {
    this[0x18] = (StaticResponsePhysics)0x0;
    if (DAT_0097fb90 != 0) {
      DAT_0097fb90 = 0;
    }
    LodObject::m_forceHighestLod = 1;
    pIVar1 = (IObject *)(**(code **)(**(int **)(this + 0x10) + 0x74))();
    addToTmpResponseList(this,pIVar1);
    LodObject::m_forceHighestLod = 0;
    pSVar2 = this;
    for (puVar3 = DAT_0097fb8c; puVar3 != DAT_0097fb8c + DAT_0097fb90; puVar3 = puVar3 + 1) {
      (**(code **)(*(int *)pSVar2 + 0x48))(pSVar2,*puVar3);
      pSVar2 = (StaticResponsePhysics *)*puVar3;
    }
    (**(code **)(*(int *)pSVar2 + 0x48))(pSVar2,0);
  }
  return *(undefined4 *)(this + 0x1c);
}


