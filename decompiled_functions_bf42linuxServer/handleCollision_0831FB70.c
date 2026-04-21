// Original: handleCollision
// Cleaned: handleCollision
// Address: 0x0831FB70


/* dice::ref2::world::PlayerControlObject::handleCollision(dice::ref2::world::IObject*,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined1 __thiscall
dice::ref2::world::PlayerControlObject::handleCollision
          (PlayerControlObject *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,
          int param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_6 == 99) {
    piVar3 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,param_1,param_1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xf4))
                (piVar3,this,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
    }
    uVar1 = 1;
  }
  else {
    if (((param_1 != (IObject *)0x0) && (piVar3 = *(int **)(param_1 + 0x4c), piVar3 != (int *)0x0))
       && (iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3), iVar2 == CID_ObstacleTemplate)) {
      (**(code **)(*(int *)param_1 + 0x9c))(param_1,0,0,iVar2);
      return 0;
    }
    uVar1 = SimpleObject::handleCollision
                      ((SimpleObject *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

