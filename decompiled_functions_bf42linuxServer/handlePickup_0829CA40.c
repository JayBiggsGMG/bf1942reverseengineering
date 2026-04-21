// Original: handlePickup
// Cleaned: handlePickup
// Address: 0x0829CA40


/* dice::ref2::world::Item::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Item::handlePickup(Item *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(this + 0x4c);
  iVar1 = *(int *)this;
  uVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  (**(code **)(iVar1 + 0xec))(this,uVar2);
  if (*(int *)(iVar3 + 0x15c) == -1) {
    piVar4 = (int *)0x0;
    if (param_2 != (IPlayerObject *)0x0) {
      piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))
                                (param_2,IID_IItemContainerObject,iVar3,iVar3);
    }
    iVar3 = *piVar4;
    uVar2 = 0xffffffff;
  }
  else {
    piVar4 = (int *)0x0;
    if (param_2 != (IPlayerObject *)0x0) {
      piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))
                                (param_2,IID_IItemContainerObject,iVar3,iVar3);
    }
    uVar2 = *(undefined4 *)(iVar3 + 0x15c);
    iVar3 = *piVar4;
  }
  (**(code **)(iVar3 + 0x10))(piVar4,this,uVar2,iVar1);
  return;
}

