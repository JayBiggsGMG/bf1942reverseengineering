/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::handleDrop
 * Entry: 000f27a4
 * Naming: semantic
 */


/* dice::ref2::world::Item::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Item::handleDrop(Item *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int *piVar1;
  
  (**(code **)(*(int *)this + 0x104))(this,0xffffffffffffffff);
  if (param_2 == (IPlayerObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c49d);
  }
  (**(code **)(*piVar1 + 0x1c))(piVar1,this);
  return;
}


