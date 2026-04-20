/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::init
 * Entry: 007fbce0
 * Naming: semantic
 */


/* dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::init() */

void __thiscall
dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::init
          (BPlayerObject<dice::ref2::world::IPlayerObject> *this)

{
  BCompositeObject<dice::ref2::world::IPlayerObject>::init
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*(int *)this + 0xe4))(this);
  }
  return;
}


