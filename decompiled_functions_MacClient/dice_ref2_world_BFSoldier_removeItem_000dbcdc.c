/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::removeItem
 * Entry: 000dbcdc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::removeItem(dice::ref2::world::IPlayerObject*) */

undefined8 __thiscall
dice::ref2::world::BFSoldier::removeItem(BFSoldier *this,IPlayerObject *param_1)

{
  int iVar1;
  IPlayerObject *pIVar3;
  undefined8 uVar2;
  longlong lVar4;
  
  lVar4 = 1;
  iVar1 = *(int *)(this + 0x4c);
  while( true ) {
    if (*(int *)(iVar1 + 0x314) <= (int)lVar4) {
      return 0;
    }
    pIVar3 = (IPlayerObject *)(**(code **)(*(int *)this + 0x104))(this,lVar4);
    if (pIVar3 == param_1) break;
    lVar4 = lVar4 + 1;
  }
  uVar2 = (**(code **)(*(int *)this + 0x108))(this,lVar4);
  return uVar2;
}


