/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::init
 * Entry: 000e294c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::init() */

void __thiscall dice::ref2::world::ControlPoint::init(ControlPoint *this)

{
  undefined4 uVar1;
  int iVar2;
  
  SimpleObject::init((SimpleObject *)this);
  uVar1 = (**(code **)(*objectManager + 0x78))(objectManager,this);
  *(undefined4 *)(this + 0x188) = uVar1;
  setTeamGeometry(this);
  iVar2 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if ((iVar2 != 0) && (*(int *)(this + 0x17c) != 0)) {
    control(this,0);
  }
  return;
}


