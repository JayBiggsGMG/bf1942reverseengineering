// Original: handlePickup
// Cleaned: handlePickup
// Address: 0x0829AB40


/* dice::ref2::world::HandFireArms::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::HandFireArms::handlePickup
          (HandFireArms *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int *piVar4;
  
  iVar1 = *(int *)this;
  uVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  piVar3 = (int *)(**(code **)(iVar1 + 0x138))(this,uVar2);
  piVar4 = (int *)0x0;
  if (param_2 != (IPlayerObject *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))
                              (param_2,IID_IItemContainerObject,extraout_ECX,extraout_ECX);
    piVar4 = piVar3;
  }
  (**(code **)(*piVar4 + 0x10))(piVar4,this,0xffffffff,piVar3);
  return;
}

