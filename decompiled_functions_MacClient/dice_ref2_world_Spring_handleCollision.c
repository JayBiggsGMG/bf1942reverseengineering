/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Spring::handleCollision
 * Entry: 0004f7d0
 * Naming: semantic
 */


/* dice::ref2::world::Spring::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

void __thiscall
dice::ref2::world::Spring::handleCollision
          (Spring *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          int param_6)

{
  this[0x10b] = (Spring)0x1;
  *(int *)(this + 0x114) = param_6;
  SimpleObject::handleCollision
            ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


