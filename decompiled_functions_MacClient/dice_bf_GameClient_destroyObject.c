/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::destroyObject
 * Entry: 0040971c
 * Naming: semantic
 */


/* dice::bf::GameClient::destroyObject(dice::ref2::world::IObject*) */

undefined8 __thiscall dice::bf::GameClient::destroyObject(GameClient *this,IObject *param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar1 = _destroyObject(this,param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


