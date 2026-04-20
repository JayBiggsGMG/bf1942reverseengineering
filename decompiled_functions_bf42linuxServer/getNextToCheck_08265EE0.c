// Original: getNextToCheck
// Cleaned: getNextToCheck
// Address: 0x08265EE0


/* dice::ref2::world::StaticResponsePhysics::getNextToCheck() */

undefined4 __thiscall
dice::ref2::world::StaticResponsePhysics::getNextToCheck(StaticResponsePhysics *this)

{
  IObject *pIVar1;
  undefined4 *puVar2;
  StaticResponsePhysics *pSVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_10;
  
  if ((this[0x18] != (StaticResponsePhysics)0x0) &&
     (puVar2 = *(undefined4 **)(*(int *)(this + 0x10) + 0x50), puVar2 == (undefined4 *)0x0)) {
    this[0x18] = (StaticResponsePhysics)0x0;
    iVar4 = (int)DAT_08736dc4 - (int)tmpResponseList >> 2;
    local_10 = 0;
    puVar6 = DAT_08736dc4;
    if (iVar4 == 0) {
      puVar2 = &local_10;
      puVar5 = (undefined4 *)0x0;
      puVar7 = puVar5;
      std::
      vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>
      ::_M_fill_insert((vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>
                        *)&tmpResponseList,DAT_08736dc4,0,puVar2);
    }
    else {
      puVar7 = (undefined4 *)0x0;
      memmove(tmpResponseList,DAT_08736dc4,0);
      puVar5 = DAT_08736dc4 + -iVar4;
      DAT_08736dc4 = puVar5;
    }
    LodObject::m_forceHighestLod = 1;
    pIVar1 = (IObject *)
             (**(code **)(**(int **)(this + 0x10) + 0x7c))
                       (*(int **)(this + 0x10),puVar6,puVar7,puVar2);
    addToTmpResponseList(pIVar1);
    LodObject::m_forceHighestLod = 0;
    puVar2 = tmpResponseList;
    pSVar3 = this;
    if (tmpResponseList != DAT_08736dc4) {
      do {
        (**(code **)(*(int *)pSVar3 + 0x48))(pSVar3,*puVar2,puVar5,puVar5);
        pSVar3 = (StaticResponsePhysics *)*puVar2;
        puVar2 = puVar2 + 1;
      } while (puVar2 != DAT_08736dc4);
    }
    (**(code **)(*(int *)pSVar3 + 0x48))(pSVar3,0,puVar2,puVar2);
  }
  return *(undefined4 *)(this + 0x1c);
}

