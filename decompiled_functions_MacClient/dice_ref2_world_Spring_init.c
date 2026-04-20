/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Spring::init
 * Entry: 0004f1d8
 * Naming: semantic
 */


/* dice::ref2::world::Spring::init() */

void __thiscall dice::ref2::world::Spring::init(Spring *this)

{
  longlong lVar1;
  Vec3 *pVVar2;
  int *piVar3;
  int iVar4;
  
  SimpleObject::init((SimpleObject *)this);
  lVar1 = (**(code **)(*(int *)this + 0x20))(this,&DAT_0000c422,&DAT_0000c422);
  if (lVar1 != 0) {
    pVVar2 = (Vec3 *)(**(code **)(*(int *)this + 100))(this);
    PhysicsSpring::setRelationToParentPosition((PhysicsSpring *)lVar1,pVVar2);
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x74))(this);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (piVar3 != (int *)0x0) {
    if (((int *)piVar3[0x13] != (int *)0x0) &&
       (iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar4 == 0x9474)) {
      (**(code **)(*piVar3 + 0x94))(piVar3,1,0);
    }
    piVar3 = (int *)piVar3[0x15];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  return;
}


