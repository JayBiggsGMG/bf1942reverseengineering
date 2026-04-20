// Original: getNextToCheck
// Cleaned: getNextToCheck
// Address: 0x0825F670


/* dice::ref2::world::ResponsePhysics::getNextToCheck() */

undefined4 __thiscall dice::ref2::world::ResponsePhysics::getNextToCheck(ResponsePhysics *this)

{
  IObject *pIVar1;
  undefined4 *puVar2;
  ResponsePhysics *pRVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_10;
  
  if ((this[0xd1] != (ResponsePhysics)0x0) &&
     (puVar2 = *(undefined4 **)(*(int *)(this + 0x10) + 0x50), puVar2 == (undefined4 *)0x0)) {
    this[0xd1] = (ResponsePhysics)0x0;
    iVar4 = (int)DAT_08736cc4 - (int)tmpResponseList >> 2;
    local_10 = 0;
    puVar6 = DAT_08736cc4;
    if (iVar4 == 0) {
      puVar2 = &local_10;
      puVar5 = (undefined4 *)0x0;
      puVar7 = puVar5;
      std::
      vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>
      ::_M_fill_insert((vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>
                        *)&tmpResponseList,DAT_08736cc4,0,puVar2);
    }
    else {
      puVar7 = (undefined4 *)0x0;
      memmove(tmpResponseList,DAT_08736cc4,0);
      puVar5 = DAT_08736cc4 + -iVar4;
      DAT_08736cc4 = puVar5;
    }
    LodObject::m_forceHighestLod = 1;
    pIVar1 = (IObject *)
             (**(code **)(**(int **)(this + 0x10) + 0x7c))
                       (*(int **)(this + 0x10),puVar6,puVar7,puVar2);
    addToTmpResponseList(pIVar1);
    LodObject::m_forceHighestLod = 0;
    puVar2 = tmpResponseList;
    pRVar3 = this;
    if (tmpResponseList != DAT_08736cc4) {
      do {
        (**(code **)(*(int *)pRVar3 + 0x48))(pRVar3,*puVar2,puVar5,puVar5);
        pRVar3 = (ResponsePhysics *)*puVar2;
        puVar2 = puVar2 + 1;
      } while (puVar2 != DAT_08736cc4);
    }
    (**(code **)(*(int *)pRVar3 + 0x48))(pRVar3,0,puVar2,puVar2);
  }
  return *(undefined4 *)(this + 0xd4);
}

