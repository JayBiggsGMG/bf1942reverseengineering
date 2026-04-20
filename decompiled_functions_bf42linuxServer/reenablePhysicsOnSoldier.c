// Original: reenablePhysicsOnSoldier
// Cleaned: reenablePhysicsOnSoldier
// Address: 0x08323E30


/* dice::ref2::world::reenablePhysicsOnSoldier(dice::ref2::world::IPlayerObject*) */

void __thiscall dice::ref2::world::reenablePhysicsOnSoldier(world *this,IPlayerObject *param_1)

{
  world *this_00;
  undefined4 in_EAX;
  int *piVar1;
  world *pwVar2;
  IPlayerObject *pIVar3;
  
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 != (int *)0x0) {
    in_EAX = (**(code **)(*piVar1 + 0xb8))(piVar1,0);
  }
  pIVar3 = IID_IResponsePhysics;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x28))
                            (this,IID_IResponsePhysics,IID_IResponsePhysics,in_EAX);
  if (piVar1 != (int *)0x0) {
    pIVar3 = (IPlayerObject *)0x3;
    (**(code **)(*piVar1 + 0x34))(piVar1,3,piVar1,piVar1);
  }
  piVar1 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  pwVar2 = (world *)0x0;
  if (piVar1 != (int *)0x0) {
    pIVar3 = IID_IPlayerObject;
    pwVar2 = (world *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,this,this);
  }
  while (this_00 = pwVar2, this_00 != (world *)0x0) {
    reenablePhysicsOnSoldier(this_00,pIVar3);
    piVar1 = *(int **)(this_00 + 0x54);
    pwVar2 = (world *)0x0;
    if (piVar1 != (int *)0x0) {
      pIVar3 = IID_IPlayerObject;
      pwVar2 = (world *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,this_00,this_00);
    }
  }
  return;
}

