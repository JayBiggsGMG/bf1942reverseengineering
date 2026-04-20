// Original: init
// Cleaned: init
// Address: 0x08256600


/* dice::ref2::world::Spring::init() */

int __thiscall dice::ref2::world::Spring::init(Spring *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  PhysicsSpring *this_00;
  Vec3 *pVVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  this_00 = (PhysicsSpring *)
            (**(code **)(*(int *)this + 0x28))(this,IID_IPhysicsNode,IID_IPhysicsNode);
  if (this_00 != (PhysicsSpring *)0x0) {
    pVVar2 = (Vec3 *)(**(code **)(*(int *)this + 0x6c))(this);
    PhysicsSpring::setRelationToParentPosition(this_00,pVVar2);
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  piVar4 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,this,this);
  }
  while (piVar3 = piVar4, piVar3 != (int *)0x0) {
    piVar4 = (int *)piVar3[0x13];
    if ((piVar4 != (int *)0x0) &&
       (iVar5 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar5 == CID_EffectBundleTemplate)) {
      (**(code **)(*piVar3 + 0x9c))(piVar3,1,0,this_00);
    }
    piVar1 = (int *)piVar3[0x15];
    piVar4 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,piVar3,piVar3);
    }
  }
  return 0;
}

