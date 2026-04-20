/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setVehicle
 * Entry: 00547af4
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setVehicle(dice::ref2::world::IObject*, int) */

undefined8 __thiscall dice::bf::BFPlayer::setVehicle(BFPlayer *this,IObject *param_1,int param_2)

{
  int *piVar1;
  IObject *pIVar3;
  int iVar4;
  undefined8 uVar2;
  char cVar6;
  IPlayerObject *pIVar5;
  
  pIVar3 = (IObject *)(**(code **)(*(int *)this + 0x3c))();
  if ((param_1 == pIVar3) && (iVar4 = (**(code **)(*(int *)this + 0x44))(this), param_2 == iVar4)) {
    uVar2 = 1;
  }
  else {
    if ((param_1 == (IObject *)0x0) &&
       (iVar4 = (**(code **)(*(int *)this + 0x3c))(this), iVar4 == 0)) {
      return 1;
    }
    cVar6 = _setVehicle(this,param_1,param_2);
    if (cVar6 == '\0') {
      uVar2 = 0;
    }
    else {
      *(int *)(this + 0x5c) = param_2;
      clearObjectList(this);
      piVar1 = *(int **)(this + 0x54);
      if (piVar1 != (int *)0x0) {
        pIVar5 = (IPlayerObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
        buildObjectList(this,pIVar5,*(int *)(this + 0x5c));
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


