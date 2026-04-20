/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectNetworkable::init
 * Entry: 00072f2c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectNetworkable::init(void*) */

undefined8 __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::init
          (PlayerControlObjectNetworkable *this,void *param_1)

{
  undefined4 uVar1;
  
  *(void **)(this + 0x3c) = param_1;
  uVar1 = (**(code **)(*(int *)this + 8))(this,0x57f7b4d2);
  *(undefined4 *)(this + 0x18) = uVar1;
  return 1;
}


