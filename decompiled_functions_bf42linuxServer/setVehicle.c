// Original: setVehicle
// Cleaned: setVehicle
// Address: 0x08059380


/* dice::bf::BFPlayer::setVehicle(dice::ref2::world::IObject*, int) */

undefined4 __thiscall dice::bf::BFPlayer::setVehicle(BFPlayer *this,IObject *param_1,int param_2)

{
  char cVar1;
  IObject *pIVar2;
  IPlayerObject *pIVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  
  pIVar2 = (IObject *)(**(code **)(*(int *)this + 0x3c))(this);
  if ((param_1 == pIVar2) && (iVar4 = (**(code **)(*(int *)this + 0x44))(this), param_2 == iVar4)) {
    return 1;
  }
  if ((param_1 == (IObject *)0x0) && (iVar4 = (**(code **)(*(int *)this + 0x3c))(this), iVar4 == 0))
  {
    return 1;
  }
  cVar1 = _setVehicle(this,param_1,param_2);
  if (cVar1 == '\0') {
    uVar5 = 0;
  }
  else {
    *(int *)(this + 0x54) = param_2;
    clearObjectList(this);
    if (*(int **)(this + 0x4c) != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(**(int **)(this + 0x4c) + 8))
                         (*(undefined4 *)(this + 0x4c),ref2::world::IID_IPlayerObject,extraout_ECX,
                          extraout_ECX);
      buildObjectList(pIVar3,(int)this);
    }
    uVar5 = 1;
  }
  return uVar5;
}

