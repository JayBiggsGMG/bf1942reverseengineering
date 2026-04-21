/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::handlePickup
 * Entry: 000f2690
 * Naming: semantic
 */


/* dice::ref2::world::Item::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Item::handlePickup(Item *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(this + 0x4c);
  uVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  (**(code **)(*(int *)this + 0x104))(this,uVar2);
  if (*(int *)(iVar1 + 0x19c) == -1) {
    if (param_2 == (IPlayerObject *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c49d);
    }
    (**(code **)(*piVar3 + 0x10))(piVar3,this,0xffffffffffffffff);
  }
  else {
    if (param_2 == (IPlayerObject *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c49d);
    }
    (**(code **)(*piVar3 + 0x10))(piVar3,this,*(undefined4 *)(iVar1 + 0x19c));
  }
  return;
}


