// Original: handleCollision
// Cleaned: handleCollision
// Address: 0x08256A20


/* dice::ref2::world::Spring::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined1 __thiscall
dice::ref2::world::Spring::handleCollision
          (Spring *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5,
          int param_6)

{
  undefined1 uVar1;
  
  this[0x103] = (Spring)0x1;
  *(int *)(this + 0x10c) = param_6;
  uVar1 = SimpleObject::handleCollision
                    ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}

