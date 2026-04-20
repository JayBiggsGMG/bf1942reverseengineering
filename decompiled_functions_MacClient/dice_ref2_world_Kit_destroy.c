/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::destroy
 * Entry: 000f3324
 * Naming: semantic
 */


/* dice::ref2::world::Kit::destroy() */

void __thiscall dice::ref2::world::Kit::destroy(Kit *this)

{
  (**(code **)(*(int *)this + 0x170))();
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


