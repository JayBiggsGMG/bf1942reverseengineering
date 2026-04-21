/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::handleCollision
 * Entry: 001584a0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::handleCollision(dice::ref2::world::IObject*,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined8 __thiscall
dice::ref2::world::PlayerControlObject::handleCollision
          (PlayerControlObject *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,
          int param_5,int param_6)

{
  int *piVar2;
  undefined8 uVar1;
  int iVar3;
  
  if (param_6 == 99) {
    piVar2 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xf4))
                (0x4202a05f20000000,piVar2,this,0xffffffffffffffff,0xffffffffffffffff,
                 0xffffffffffffffff,0xffffffffffffffff);
    }
    uVar1 = 1;
  }
  else {
    if (((param_1 != (IObject *)0x0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) &&
       (iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar3 == 0x94af)) {
      (**(code **)(*(int *)param_1 + 0x94))(param_1,0,0);
      return 0;
    }
    uVar1 = SimpleObject::handleCollision
                      ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


